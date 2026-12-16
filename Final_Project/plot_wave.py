import sys
import pandas as pd
import matplotlib.pyplot as plt

if len(sys.argv) < 4:
    print("Usage: python3 plot_wave.py <input.csv> <title> <output.png> [--start ns] [--end ns] [sig1] [sig2] ...")
    sys.exit(1)

csv_file, title, out = sys.argv[1], sys.argv[2], sys.argv[3]
raw_args = sys.argv[4:]

t_start, t_end, signals = None, None, []
i = 0
while i < len(raw_args):
    if raw_args[i] == "--start" and i + 1 < len(raw_args):
        t_start = float(raw_args[i + 1]); i += 2
    elif raw_args[i] == "--end" and i + 1 < len(raw_args):
        t_end = float(raw_args[i + 1]); i += 2
    else:
        signals.append(raw_args[i]); i += 1

df = pd.read_csv(csv_file, dtype=str)
df["Time"] = df["Time"].astype(float)

if t_start is not None:
    df = df[df["Time"] >= t_start]
if t_end is not None:
    df = df[df["Time"] <= t_end]
df = df.reset_index(drop=True)

if df.empty:
    print("Error: No data in specified time range!")
    sys.exit(1)

matched_cols = []
for req in signals:
    for col in df.columns:
        if col == req or col.startswith(req + "["):
            matched_cols.append(col)
            break
cols = matched_cols if matched_cols else [c for c in df.columns if c != "Time"]

def detect_bus_fmt(col_name, series):
    is_bus = "[" in col_name
    vals = [str(v).strip().lower() for v in series.dropna() if str(v).strip().lower() not in ("", "x", "z", "nan", "none")]
    if not is_bus:
        is_bus = any(v not in ("0", "1") for v in vals)
    if not is_bus:
        return "bit", 1
    width = 4
    if "[" in col_name and ":" in col_name:
        try:
            msb = int(col_name.split("[")[1].split(":")[0])
            lsb = int(col_name.split(":")[1].split("]")[0])
            width = abs(msb - lsb) + 1
        except ValueError:
            pass
    is_raw_bin = all(set(v).issubset({"0", "1"}) for v in vals) and any(len(v) > 1 for v in vals)
    return ("bin" if is_raw_bin else "num"), width

def fmt_val(raw, mode, width):
    if pd.isna(raw):
        return "x"
    s = str(raw).strip().lower()
    if s in ("", "x", "z", "nan", "none"):
        return s if s in ("x", "z") else "x"
    try:
        v = int(s, 2) if mode == "bin" else int(s, 0)
    except ValueError:
        try:
            v = int(s, 16)
        except ValueError:
            return s.upper()
    if width >= 8:
        digits = (width + 3) // 4
        return f"{v:0{digits}X}"
    return str(v)

fig, ax = plt.subplots(figsize=(13, 1.8 * len(cols) + 1.5))
times = df["Time"].values
t_min, t_max = times[0], times[-1]
t_span = max(t_max - t_min, 1.0)
colors = plt.cm.tab10.colors

for idx, c in enumerate(cols):
    base = (len(cols) - 1 - idx) * 2
    col_color = colors[idx % len(colors)]
    mode, width = detect_bus_fmt(c, df[c])
    ax.axhline(base, color="#CCCCCC", linestyle="--", lw=0.8, zorder=0)

    if mode == "bit":
        y = [1 if str(v).strip() == "1" else 0 for v in df[c]]
        ax.step(times, [base + val for val in y], where="post", lw=1.8, color=col_color)
    else:
        labels = [fmt_val(v, mode, width) for v in df[c]]
        # 提取连续相同值的区间，绘制标准数字总线与居中数值标签
        segs = []
        s_idx = 0
        for k in range(1, len(labels)):
            if labels[k] != labels[s_idx]:
                segs.append((times[s_idx], times[k], labels[s_idx]))
                s_idx = k
        segs.append((times[s_idx], t_max, labels[s_idx]))

        for t0, t1, lbl in segs:
            ax.plot([t0, t1], [base, base], color=col_color, lw=1.6)
            ax.plot([t0, t1], [base + 1, base + 1], color=col_color, lw=1.6)
            if t0 > t_min:
                ax.plot([t0, t0], [base, base + 1], color=col_color, lw=1.4)
            # 区间宽度足够时自动标注数值
            if (t1 - t0) / t_span >= 0.035:
                fs = 8 if len(lbl) >= 4 else 10
                ax.text((t0 + t1) / 2, base + 0.5, lbl,
                        ha="center", va="center", fontsize=fs, fontweight="bold", color="#222222")

    short_name = c.split(".", 1)[1] if "." in c else c
    ax.text(t_min - t_span * 0.015, base + 0.5, short_name,
            ha="right", va="center", fontsize=11, fontweight="bold")

ax.set_xlim(t_min, t_max)
ax.set_yticks([])
ax.set_xlabel("Time (ns)", fontsize=12)
ax.set_title(title, fontsize=14, fontweight="bold", pad=15)
ax.grid(axis="x", linestyle=":", alpha=0.6)
ax.set_axisbelow(True)
plt.tight_layout()
plt.savefig(out, dpi=200)
print(f"Successfully generated: {out}")

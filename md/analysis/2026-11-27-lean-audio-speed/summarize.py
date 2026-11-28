# Summarises timing-1s.log (5 runs x 200 reps): per variant, the minimum over all runs
# and the median of the per-run medians. Usage: python3 -I summarize.py timing-1s.log
import sys, re, statistics, collections
mins = collections.defaultdict(list); meds = collections.defaultdict(list)
for line in open(sys.argv[1]):
    if '\tmin_us=' not in line: continue
    f = line.rstrip('\n').split('\t'); name = f[0].strip()
    d = dict(x.split('=') for x in f[1:])
    mins[name].append(float(d['min_us'])); meds[name].append(float(d['med_us']))
print("variant | runs | min us | median us | ns/frame (median) | x real time (median) | spread of run medians us")
for k in mins:
    md = statistics.median(meds[k])
    print(f"{k} | {len(mins[k])} | {min(mins[k]):.1f} | {md:.1f} | {md*1000/48000:.2f} | {1e6/md:.0f} | {min(meds[k]):.1f}-{max(meds[k]):.1f}")

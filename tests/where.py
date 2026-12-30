#!/usr/bin/env python3
"""What function each code address in a fault's report is in: where.py WORLD.names < report"""
import bisect, re, sys
names = [l.rstrip("\n").split(" ", 1) for l in open(sys.argv[1])]
at = [int(a, 16) for a, _ in names]
last = None
for line in sys.stdin:
    def name(m):
        n = int(m.group(0), 16); i = bisect.bisect_right(at, n) - 1
        return "%s=%s+%x" % (m.group(0), names[i][1], n - at[i]) if i >= 0 and n < at[-1] + 65536 else m.group(0)
    out = re.sub(r"\b8[0-9a-f]{10}\b", name, line.rstrip())
    if out != last and line.strip(): print(out[:300])
    last = out

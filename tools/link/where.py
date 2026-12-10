#!/usr/bin/env python3
"""where.py: name the addresses in SporeApp.crash*.txt / SporeApp.trap.txt with the link map.

usage: where.py SporeApp.map FILE...
"""
import bisect, re, sys

syms = []
for line in open(sys.argv[1], errors="replace"):
    m = re.match(r"\s*[0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8})\s", line)
    if m and not m.group(1).startswith("$"):
        syms.append((int(m.group(2), 16), m.group(1)))
syms.sort()
for f in sys.argv[2:]:
    for line in open(f, errors="replace"):
        def name(m):
            a = int(m.group(0), 16)
            i = bisect.bisect(syms, (a, "~")) - 1
            return m.group(0) + (" <%s+%x>" % (syms[i][1], a - syms[i][0]) if i >= 0 and 0x401000 <= a < 0x1a00000 else "")
        print(re.sub(r"(?<![_\w])[0-9a-f]{8}(?![\w])", name, line.rstrip()))

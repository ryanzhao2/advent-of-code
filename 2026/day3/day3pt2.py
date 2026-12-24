#!/usr/bin/env python3
import sys
import math, random
import functools, itertools, collections, heapq, bisect
from collections import Counter, defaultdict, deque

m9 = 998244353
yes, no = "YES", "NO"
d4 = [(1,0),(0,1),(-1,0),(0,-1)]
d8 = [(1,0),(1,1),(0,1),(-1,1),(-1,0),(-1,-1),(0,-1),(1,-1)]
d6 = [(2,0),(1,1),(-1,1),(-2,0),(-1,-1),(1,-1)]  # hexagonal layout
abc = "abcdefghijklmnopqrstuvwxyz"
abc_map = {c:i for i, c in enumerate(abc)}
MAXINT = sys.maxsize
e18 = 10**18 + 10

INF = float('inf')

input = sys.stdin.readline  # to read input quickly

def read_matrix(rows):
    return [list(map(int, input().split())) for _ in range(rows)]

def read_strings(rows):
    return [input().strip() for _ in range(rows)]

# ---------------------- Solve Function ----------------------
def solve():
    """
    sliding diamonds/squares
    we can count orientations using pts
    """
    grid = []
    for line in sys.stdin:
        line = line.rstrip("\r\n")
        grid.append(list(line))


    pts = [(r, c) for r, row in enumerate(grid) for c, ch in enumerate(row) if ch == "#"]
    ptsset = set(pts)
    n = len(pts)
    ans = 0

    for i in range(n):
        r1, c1 = pts[i]
        for j in range(n):
            if i == j:
                continue
            r2, c2 = pts[j]
            dr, dc = r2 - r1, c2 - c1

            #2 other points based off orientation
            r3, c3 = r1 + dc, c1 - dr
            r4, c4 = r2 + dc, c2 - dr 


            if (r3, c3) in ptsset and (r4, c4) in ptsset:
                ans += 1

    print(ans // 4)


if __name__ == '__main__':
    solve()


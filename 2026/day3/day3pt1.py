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
    sliding squares
    
    """
    grid = []
    for line in sys.stdin:
        line = line.rstrip("\r\n")
        grid.append(list(line))

    m, n = len(grid), len(grid[0])

    #r, c is top left
    def validsquare(r, c, size):
        return 0 <= r < m and 0 <= c < n and 0 <= r + size < m and c + size < n

    ans = 0
    for i in range(1, max(m, n)):
        for r in range(m - i):
            for c in range(n - i):
                #4 corners
                if validsquare(r, c, i):
                    tl, tr, bl, br = grid[r][c], grid[r][c+i], grid[r+i][c], grid[r+i][c+i]
                    if tl == tr == bl == br == "#":
                        ans += 1
    print(ans)



if __name__ == '__main__':
    solve()


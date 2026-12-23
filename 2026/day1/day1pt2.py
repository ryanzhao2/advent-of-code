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
    data = list(map(int, sys.stdin.buffer.read().split()))
    c = Counter(data)
    ans = [[float('inf'), float('inf')], [float('inf'), float('inf')], [float('inf'), float('inf')]]
    for val in c:
        if c[val] < ans[2][0]:
            ans[0][1], ans[0][0] = ans[1][1], ans[1][0]
            ans[1][1], ans[1][0] = ans[2][1], ans[2][0]
            ans[2][1], ans[2][0] = val, c[val]
        elif c[val] < ans[1][0]:
            ans[0][1], ans[0][0] = ans[1][1], ans[1][0]
            ans[1][1], ans[1][0] = val, c[val]
        elif c[val] < ans[0][0]:
            ans[0][1], ans[0][0] = val, c[val]

    #print(ans)
    print(ans[0][1] * ans[1][1] * ans[2][1])




if __name__ == '__main__':
    solve()


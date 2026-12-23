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
    sort by letters
    we add 6 unless letter is different
    """

    idx_map = {'r': 0, 'v': 1, 'b': 2, 'g': 3, 'y': 4, 'o': 5}
    arr = []
    ans = 0


    data = str(input())
    for c in data:
        arr.append((idx_map[c], c))

    arr.sort()
    newarr = [arr[i][1] for i in range(len(arr))]
    for i in range(len(newarr)):
        if i > 0 and newarr[i] != newarr[i-1]:
            ans += 6 - abs(idx_map[newarr[i]] - idx_map[newarr[i-1]])
        else:
            ans += 6

    print(ans)

if __name__ == '__main__':
    solve()


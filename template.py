from math import gcd, lcm, sqrt, log, e
from bisect import bisect_left, bisect_right, insort
from collections import defaultdict, Counter, deque
from itertools import permutations, combinations, islice
from heapq import heappush, heappop, heapify
from functools import cache, lru_cache

import sys
import os
from time import time

input = sys.stdin.readline

def inp(): # 1) inp — For taking integer inputs.
    return(int(input()))

def inlt(): # 2) inlt — For taking List inputs.
    return(list(map(int,input().split())))

def insr(): # 3) insr — For taking string inputs. Actually it returns a List of Characters, instead of a string, which is easier to use in Python, because in Python, Strings are Immutable.
    s = input()
    return(list(s[:len(s) - 1]))

def invr(): # 4) invr — For taking space seperated integer variable inputs.
    return(map(int,input().split()))


#._.-._.-._.-._.- start ._.-._.-._.-._.- # .* :☆ﾟ

def c():
    n = ''

    # sys.stdout.write(str(n) + "\n")
    # sys.stdout.write(" ".join(map(str,list)) + "\n")

#._.-._.-._.-._.- end ._.-._.-._.-._.- # .* :☆ﾟ



if __name__ == "__main__":
    start = time()
    c()
    end = time()

    if os.path.exists('input.txt'):
        print(end-start)
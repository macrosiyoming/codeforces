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

n = 0

############ ---- Input Functions ---- ############
def inp():
    return(int(input()))

def inlt():
    return(list(map(int,input().split())))

def insr():
    s = input()
    return(list(s[:len(s) - 1]))

def invr():
    return(map(int,input().split()))


'''
Just paste this template at the beginning of your Code.

It comprises of 4 functions :-
1) inp — For taking integer inputs.
2) inlt — For taking List inputs.
3) insr — For taking string inputs. Actually it returns a List of Characters, instead of a string, which is easier to use in Python, because in Python, Strings are Immutable.
4) invr — For taking space seperated integer variable inputs.
'''

############ ---- Computation ---- ############


############ ---- Output Functions ---- ############
sys.stdout.write(str(n) + "\n")
sys.stdout.write(" ".join(map(str,list)) + "\n")
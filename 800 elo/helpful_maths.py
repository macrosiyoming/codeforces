import sys
from time import time

input = sys.stdin.readline

############ ---- Input Functions ---- ############
def inlt():
    return(list(map(int,input().split('+'))))

############ ---- Computation ---- ############
nums = inlt()
nums.sort()
x = str(nums[0])

for i in range(1, len(nums)):
    x += '+' + str(nums[i])

############ ---- Output Functions ---- ############
sys.stdout.write(str(x) + "\n")
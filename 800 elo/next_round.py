############ ---- Input Functions ---- ############
import sys
input = sys.stdin.readline

def invr():
    return(map(int,input().split()))

def inlt():
    return(list(map(int,input().split())))

n, k = invr()
nums = inlt()

############ ---- Computation ---- ############
c = sum(1 for x in nums if x >= nums[k-1] and x > 0)

############ ---- Output Functions ---- ############
sys.stdout.write(str(c) + "\n")
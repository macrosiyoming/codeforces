import sys
from time import time

input = sys.stdin.readline

def inp(): # 1) inp — For taking integer inputs.
    return(int(input()))

def invr(): # 4) invr — For taking space seperated integer variable inputs.
    return(map(int,input().split()))


#._.-._.-._.-._.- start ._.-._.-._.-._.- # .* :☆ﾟ

def c():
    nums = []
    s, n = invr()

    for i in range(n):
        x, y = invr()
        nums.append([x, y])

    nums = sorted(nums)

    for i in range(n):
        if s > nums[i][0]:
            s += nums[i][1]
        else:
            sys.stdout.write(str("NO") + "\n")
            return

    sys.stdout.write(str("YES") + "\n")
    return

#._.-._.-._.-._.- end ._.-._.-._.-._.- # .* :☆ﾟ

c()
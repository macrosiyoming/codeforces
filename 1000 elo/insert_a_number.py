import sys
from time import time

input = sys.stdin.readline

def inp(): # 1) inp — For taking integer inputs.
    return(int(input()))

def invr(): # 4) invr — For taking space seperated integer variable inputs.
    return(list(map(int,input().split())))

#._.-._.-._.-._.- start ._.-._.-._.-._.- # .* :☆ﾟ

def c():
    a = inp()

    for _ in range(a):
        n, x = invr()
        nums = invr()

        for i in range(n):
            b, c = 0, 0
            temp = nums[0:i+1]

            temp.append(x)
            for j in range(i+2):
                b += max(temp[0:j+1])
            temp.pop()

            temp.insert(0, x)
            for j in range(i+2):
                c += max(temp[0:j+1])
            temp.pop(0)

            sys.stdout.write(str(max(b,c)) + " ")

        sys.stdout.write('\n')

#._.-._.-._.-._.- end ._.-._.-._.-._.- # .* :☆ﾟ

c()
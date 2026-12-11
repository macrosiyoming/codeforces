import sys
input = sys.stdin.readline

def inp():
    return(int(input()))

def invr():
    return(map(int,input().split()))

n = inp()
x = 0

for i in range(n):
    a, b, c = invr()
    if (a + b + c) >= 2:
        x += 1

sys.stdout.write(str(x) + "\n")
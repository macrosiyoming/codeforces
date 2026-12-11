import sys
input = sys.stdin.readline

def inp():
    return(int(input()))

def insr():
    s = input()
    return(list(s[:len(s) - 1]))

n = inp()
x = 0

for i in range(n):
    a = insr()
    if '+' in a: x += 1
    else: x -= 1

sys.stdout.write(str(x) + "\n")
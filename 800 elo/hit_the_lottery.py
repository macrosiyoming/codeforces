import sys
input = sys.stdin.readline

############ ---- Input Functions ---- ############
def inp():
    return(int(input()))

n = inp()
a, b, c, d, e = 0, 0, 0, 0, 0

############ ---- Computation ---- ############
if n >= 100:
    a += n // 100 
    n -= 100 * a
if n >= 20:
    b += n // 20 
    n -= 20 * b
if n >= 10:
    c += n // 10
    n -= 10 * c
if n >= 5:
    d += n // 5 
    n -= 5 * d
if n >= 1:
    e += n // 1
    n -= 1 * e

############ ---- Output Functions ---- ############
sys.stdout.write(str((a+b+c+d+e)) + "\n")
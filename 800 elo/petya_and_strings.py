import sys
input = sys.stdin.readline

############ ---- Input Functions ---- ############
def insr():
    s = input().lower()
    return(list(s[:len(s) - 1]))

a, b = insr(), insr()
x = 0

############ ---- Computation ---- ############
x = 1 if a > b else -1 if a < b else 0

############ ---- Output Functions ---- ############
sys.stdout.write(str(x) + "\n")
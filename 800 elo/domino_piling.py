import sys
input = sys.stdin.readline

############ ---- Input Functions ---- ############
def invr():
    return(map(int,input().split()))

m, n = invr()

############ ---- Computation ---- ############
x = int((m*n)/2)

############ ---- Output Functions ---- ############
sys.stdout.write(str(x) + "\n")
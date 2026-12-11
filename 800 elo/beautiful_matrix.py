import sys
input = sys.stdin.readline

############ ---- Input Functions ---- ############
def inlt():
    return(list(map(int,input().split())))

matrix = [inlt(), inlt(), inlt(), inlt(), inlt()]
a, b = 0, 0

############ ---- Computation ---- ############

for i in range(5):
    for j in range(5):
        if matrix[i][j] == 1:
            a, b = abs(i - 2), abs(j - 2)

############ ---- Output Functions ---- ############
sys.stdout.write(str(a + b) + "\n")
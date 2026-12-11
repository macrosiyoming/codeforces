import sys
input = sys.stdin.readline

############ ---- Input Functions ---- ############
def inp():
    return(int(input()))

def insr():
    s = input()
    return(list(s[:len(s) - 1]))

n = inp()
words = []

############ ---- Computation ---- ############
for i in range(n):
    w = insr()
    if len(w) > 10:
        words.append(w[0] + str(len(w)-2) + w[len(w)-1])
    else:
        words.append("".join(w))

############ ---- Output Functions ---- ############
sys.stdout.write("\n".join(map(str,words)) + "\n")
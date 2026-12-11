import sys
input = sys.stdin.readline

############ ---- Input Functions ---- ############
def insr():
    s = input()
    return(set(list(s[:len(s) - 1])))

############ ---- Computation ---- ############
s = insr()

############ ---- Output Functions ---- ############
sys.stdout.write('CHAT WITH HER!\n') if len(s) % 2 == 0 else sys.stdout.write('IGNORE HIM!')
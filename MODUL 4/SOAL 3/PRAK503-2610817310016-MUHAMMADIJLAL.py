def maksimal(a, b):
    if a > b:
        return a
    return b

def minimal(a, b):
    if a < b:
        return a
    return b

batas = 0
maks = -100000
minim = 100000

import sys
input_data = sys.stdin.read().split()
if input_data:
    bilangan = int(input_data[0])
    idx = 1
    while batas < bilangan:
        nilai = int(input_data[idx])
        maks = maksimal(maks, nilai)
        minim = minimal(minim, nilai)
        batas += 1
        idx += 1
    print(f"{maks} {minim}")

a, b = map(int, input().split())

i, j = a, b
hasil = []

if a < b:
    while i <= b and j >= a:
        hasil.append(f"{i} {j}")
        i += 1
        j -= 1
else:
    while i >= b and j <= a:
        hasil.append(f"{i} {j}")
        i -= 1
        j += 1

print(" - ".join(hasil))
baris, kolom = map(int, input().split())
data = list(map(int, input().split()))

matriks = []
idx = 0
for i in range(baris):
    row = []
    for j in range(kolom):
        row.append(data[idx])
        idx += 1
    matriks.append(row)

for i in range(baris):
    print(" ".join(str(x) for x in matriks[i]))
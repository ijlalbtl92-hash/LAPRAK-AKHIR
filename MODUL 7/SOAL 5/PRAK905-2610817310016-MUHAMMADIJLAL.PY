n = int(input())
stok = {}

for i in range(n):
    nama, jumlah = input().split()
    stok[nama] = int(jumlah)

m = int(input())

for i in range(m):
    nama, terjual = input().split()
    terjual = int(terjual)

    if nama not in stok:
        print(f"Barang {nama} tidak ada")
    elif stok[nama] < terjual:
        print(f"Stok {nama} tidak cukup")
    else:
        stok[nama] -= terjual
        print(f"Terjual {nama} {terjual}, sisa {stok[nama]}")

print(f"Stok akhir : {stok}")

n = int(input())
stok = {}

for i in range(n):
    nama, jumlah = input().split()
    stok[nama] = int(jumlah)

cari = input()

for nama in stok:
    print(f"{nama} : {stok[nama]}")

if cari in stok:
    print(f"Stok {cari} saat ini : {stok[cari]}")
else:
    print(f"Barang {cari} tidak ada di gudang")

daftar = input().split(", ")
tambah = input()
dibeli = input()

daftar.append(tambah)

if dibeli in daftar:
    daftar.remove(dibeli)
else:
    print(f"{dibeli} tidak ada di daftar")

print(f"Daftar belanja : {daftar}")
print(f"Jumlah barang : {len(daftar)}")

nama_depan = input("Nama Depan : ")
nama_belakang = input("Nama Belakang : ")

nama_lengkap = nama_depan + " " + nama_belakang
panjang = len(nama_lengkap.replace(" ", ""))

print("Nama Lengkap :", nama_lengkap)
print("Panjang Nama (tanpa spasi) :", panjang)
nama_user = "NAMAANDA"

while True:
    print("Pilih program")
    print("1. Penjumlahan")
    print("2. Pengurangan")
    print("3. Perkalian")
    print("4. Pembagian")
    print("5. Exit")
    
    pilihan = int(input("Masukkan Pilihan : "))
    
    if pilihan == 5:
        print(f"Terimakasih, telah menggunakan kalkulator {nama_user}")
        break
    elif pilihan in [1, 2, 3, 4]:
        a = float(input("Masukkan nilai pertama : "))
        b = float(input("Masukkan nilai kedua : "))
        
        if pilihan == 1:
            res = a + b
            print(f"Hasil Penjumlahan antara {a:.2f} dengan {b:.2f} adalah {res:.2f}\n")
        elif pilihan == 2:
            res = a - b
            print(f"Hasil Pengurangan antara {a:.2f} dengan {b:.2f} adalah {res:.2f}\n")
        elif pilihan == 3:
            res = a * b
            print(f"Hasil Perkalian antara {a:.2f} dengan {b:.2f} adalah {res:.2f}\n")
        elif pilihan == 4:
            if b != 0:
                res = a / b
                print(f"Hasil Pembagian antara {a:.2f} dengan {b:.2f} adalah {res:.2f}\n")
            else:
                print("Error: Pembagian dengan nol!\n")
    else:
        print("Input anda salah, silahkan coba lagi\n")
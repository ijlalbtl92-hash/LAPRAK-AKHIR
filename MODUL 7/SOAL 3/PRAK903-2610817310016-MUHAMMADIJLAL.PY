n = int(input())
kota = []

for i in range(n):
    nama, lintang, bujur = input().split()
    kota.append((nama, float(lintang), float(bujur)))

for k in kota:
    print(f"{k[0]} : lintang {k[1]}, bujur {k[2]}")

print(f"Tujuan pertama : {kota[0]}")

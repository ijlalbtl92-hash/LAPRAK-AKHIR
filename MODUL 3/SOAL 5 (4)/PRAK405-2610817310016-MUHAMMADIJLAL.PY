n, kelipatan = map(int, input().split())

total_akhir = 0

for i in range(1, n + 1):
    baris_teks = []
    total_baris = 0
    
    for j in range(i, 0, -1):
        baris_teks.append(f"({j}*{kelipatan})")
        total_baris += (j * kelipatan)
        
    print(f"{' + '.join(baris_teks)} = {total_baris}")
    total_akhir += total_baris

print(total_akhir)
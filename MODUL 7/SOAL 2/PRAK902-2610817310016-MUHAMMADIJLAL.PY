nilai = list(map(int, input().split()))

nilai.sort()

print(f"Nilai urut : {nilai}")
print(f"Tertinggi : {max(nilai)}")
print(f"Terendah : {min(nilai)}")
print(f"Rata-rata : {sum(nilai) / len(nilai):.2f}")

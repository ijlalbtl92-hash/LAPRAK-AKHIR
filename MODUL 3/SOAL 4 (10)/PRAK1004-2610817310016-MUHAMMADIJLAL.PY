def hitung_langkah_hanoi(n):
    if n == 1:
        return 1
    return 2 * hitung_langkah_hanoi(n - 1) + 1

n = int(input())
print(f"Jumlah langkah minimum untuk {n} cakram adalah {hitung_langkah_hanoi(n)}")
#include <stdio.h>

int hitung_langkah_hanoi(int n) {
    if (n == 1) {
        return 1;
    }
    return 2 * hitung_langkah_hanoi(n - 1) + 1;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("Jumlah langkah minimum untuk %d cakram adalah %d\n", n, hitung_langkah_hanoi(n));
    return 0;
}
#include <stdio.h>

int main() {
    int n, kelipatan;
    scanf("%d %d", &n, &kelipatan);

    int total_akhir = 0;

    for (int i = 1; i <= n; i++) {
        int total_baris = 0;
        for (int j = i; j >= 1; j--) {
            printf("(%d*%d)", j, kelipatan);
            if (j > 1) {
                printf(" + ");
            }
            total_baris += (j * kelipatan);
        }
        printf(" = %d\n", total_baris);
        total_akhir += total_baris;
    }

    printf("%d\n", total_akhir);
    return 0;
}
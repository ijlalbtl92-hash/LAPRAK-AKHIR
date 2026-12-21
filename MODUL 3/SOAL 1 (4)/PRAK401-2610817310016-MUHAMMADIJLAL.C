#include <stdio.h>

int main() {
    int kelipatan;
    char simbol[10];

    if (scanf("%d %s", &kelipatan, simbol) == 2) {
        for (int i = 1; i <= 50; i++) {
            if (i % kelipatan == 0) {
                printf("%s", simbol);
            } else {
                printf("%d", i);
            }

            if (i < 50) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
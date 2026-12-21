#include <stdio.h>

int main() {
    int batas;
    scanf("%d", &batas);

    int pertamakali = 1;
    for (int i = 1; i <= batas; i++) {
        if (i % 2 != 0) {
            if (!pertamakali) printf(" ");
            printf("%d", i);
            pertamakali = 0;
        }
    }
    printf("\n");

    pertamakali = 1;
    for (int i = batas; i >= 2; i--) {
        if (i % 2 == 0) {
            if (!pertamakali) printf(" ");
            printf("%d", i);
            pertamakali = 0;
        }
    }
    printf("\n");

    return 0;
}
#include <stdio.h>

struct Dompet {
    char nama[50];
    long long saldo;
};

void topUp(struct Dompet *d, long long nominal) {
    d->saldo += nominal;
    printf("Top up %lld berhasil, saldo = %lld\n", nominal, d->saldo);
}

void bayar(struct Dompet *d, long long nominal) {
    if (d->saldo >= nominal) {
        d->saldo -= nominal;
        printf("Bayar %lld berhasil, saldo = %lld\n", nominal, d->saldo);
    } else {
        printf("Bayar %lld gagal, saldo tidak cukup\n", nominal);
    }
}

int main() {
    struct Dompet dompet;
    int n, i;
    char jenis;
    long long nominal;

    scanf("%s %lld", dompet.nama, &dompet.saldo);
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf(" %c %lld", &jenis, &nominal);
        if (jenis == 'T') {
            topUp(&dompet, nominal);
        } else if (jenis == 'B') {
            bayar(&dompet, nominal);
        }
    }

    printf("Saldo akhir %s = %lld\n", dompet.nama, dompet.saldo);

    return 0;
}
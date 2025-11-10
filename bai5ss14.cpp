#include <stdio.h>
#include <stdlib.h>
#include <time.h>
long long tinhGiaiThua(int n) {
    if (n == 0 || n == 1) return 1;
    long long ketQua = 1;
    for (int i = 2; i <= n; i++) {
        ketQua *= i;
    }
    return ketQua;
}

int main() {
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Giai thua khong xac dinh voi so am!\n");
    } else {
        printf("Giai thua cua %d = %lld\n", n, tinhGiaiThua(n));
    }
    return 0;
}


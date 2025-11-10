#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    if (laSoNguyenTo(n)) {
        printf("%d la so nguyen to\n", n);
    } else {
        printf("%d khong phai so nguyen to\n", n);
    }
    return 0;
}


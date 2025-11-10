#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void inMang(int mang[], int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d", mang[i]);
        if (i < kichThuoc - 1) printf(" ");
    }
    printf("\n");
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("So luong phan tu phai > 0!\n");
        return 1;
    }
    int mang[1000];
    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }
    inMang(mang, n);
    return 0;
}



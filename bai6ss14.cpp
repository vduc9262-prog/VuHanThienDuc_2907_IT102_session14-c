#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int timMax(int mang[], int kichThuoc) {
    int max = mang[0];
    for (int i = 1; i < kichThuoc; i++) {
        if (mang[i] > max) {
            max = mang[i];
        }
    }
    return max;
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
    printf("So lon nhat: %d\n", timMax(mang, n));
    return 0;
}

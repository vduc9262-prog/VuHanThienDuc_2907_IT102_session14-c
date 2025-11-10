#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int a[100];
int n = 0;

void nhapMang() {
    printf("Nhap so phan tu (1-100): ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void themPhanTu() {
    if (n >= 100) {
        printf("Mang day!\n");
        return;
    }
    int pos, val;
    printf("Nhap vi tri (0-%d): ", n);
    scanf("%d", &pos);
    if (pos < 0 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri: ");
    scanf("%d", &val);
    for (int i = n; i > pos; i--) {
        a[i] = a[i-1];
    }
    a[pos] = val;
    n++;
}

void suaPhanTu() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos, val;
    printf("Nhap vi tri (0-%d): ", n-1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &val);
    a[pos] = val;
}

void xoaPhanTu() {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri (0-%d): ", n-1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < n-1; i++) {
        a[i] = a[i+1];
    }
    n--;
}

void sapXepGiam() {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

void sapXepTang() {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

void timKiemTuyenTinh() {
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay tai vi tri %d\n", i);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void timKiemNhiPhan() {
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    int left = 0, right = n-1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay tai vi tri %d\n", mid);
            return;
        }
        if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    printf("Khong tim thay!\n");
}

int main() {
    int choice;
    do {
        printf("\nMENU\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: nhapMang(); break;
            case 2: inMang(); break;
            case 3: themPhanTu(); break;
            case 4: suaPhanTu(); break;
            case 5: xoaPhanTu(); break;
            case 6:
                printf("a. Giam dan\n");
                printf("b. Tang dan\n");
                printf("Chon: ");
                char sub;
                scanf(" %c", &sub);
                if (sub == 'a') sapXepGiam();
                else if (sub == 'b') sapXepTang();
                break;
            case 7:
                printf("a. Tuyen tinh\n");
                printf("b. Nhi phan (mang phai sap xep tang)\n");
                printf("Chon: ");
                scanf(" %c", &sub);
                if (sub == 'a') timKiemTuyenTinh();
                else if (sub == 'b') {
                    sapXepTang();
                    timKiemNhiPhan();
                }
                break;
            case 8: printf("Tam biet!\n"); break;
            default: printf("Chon sai!\n");
        }
    } while (choice != 8);
    return 0;
}


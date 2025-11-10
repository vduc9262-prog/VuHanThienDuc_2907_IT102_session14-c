#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int ucln(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x = 94;
    int y = 80;
    printf("UCLN(%d, %d) = %d\n", x, y, ucln(x, y));
    return 0;
}


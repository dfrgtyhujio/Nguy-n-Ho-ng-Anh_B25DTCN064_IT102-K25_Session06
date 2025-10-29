#include <stdio.h>

int main() {
    int a, b, x, y, temp;

    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    int UCLN = a;
    int BCNN = (x * y) / UCLN;

    printf("BCNN = %d\n", BCNN);

    return 0;
}

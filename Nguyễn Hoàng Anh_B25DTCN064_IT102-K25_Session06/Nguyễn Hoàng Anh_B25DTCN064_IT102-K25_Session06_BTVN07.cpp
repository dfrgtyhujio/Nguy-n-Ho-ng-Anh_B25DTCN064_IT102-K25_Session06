#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &a, &b);

    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    int UCLN = a;

    printf("UCLN = %d\n", UCLN);

    return 0;
}

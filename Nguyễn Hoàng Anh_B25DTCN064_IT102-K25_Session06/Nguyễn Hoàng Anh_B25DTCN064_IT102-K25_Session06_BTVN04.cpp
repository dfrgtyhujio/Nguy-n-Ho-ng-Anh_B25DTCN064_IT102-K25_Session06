#include <stdio.h>

int main(){
	
	int i, n;
	
	printf("Nhap so nguyen duong tu 0 den 10: ");
	scanf("%d", &n);
	
	if (n < 0 || n > 10) {
        printf("Loi yeu cau nhap lai\n");
        return 0;
    }
	
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
	
	return 0;
}

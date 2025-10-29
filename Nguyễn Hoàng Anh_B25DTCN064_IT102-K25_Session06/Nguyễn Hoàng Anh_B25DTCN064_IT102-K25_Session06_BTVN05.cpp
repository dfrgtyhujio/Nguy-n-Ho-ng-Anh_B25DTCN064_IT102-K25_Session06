#include <stdio.h>

int main(){
	
	int i, n;
	
	printf("Nhap so nguyen duong tu 1 den 9: ");
	scanf("%d", &n);
	
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
	
	return 0;
}

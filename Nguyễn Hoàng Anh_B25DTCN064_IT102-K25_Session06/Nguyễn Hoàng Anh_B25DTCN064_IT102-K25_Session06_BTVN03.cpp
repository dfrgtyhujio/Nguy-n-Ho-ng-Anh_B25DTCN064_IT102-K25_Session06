#include <stdio.h>

int main(){
	
	int i, n;
	int sum = 0;
	
	printf("Nhap N = ");
	scanf("%d", &n);
	
	if (n <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }
    
	for(i = 0 ; i <= n; i++){
		sum += i;
	}
	
	printf("Tong = %d", sum);
	
	return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main(){
	
	int a, b, choice, result;
	
	
	printf("Nhap a, b: ");
	scanf("%d %d", &a, &b);
	
	do{
		printf("1. Tong 2 so\n");
		printf("2. Hieu 2 so\n");
		printf("3. Tich 2 so\n");
		printf("4. Thuong 2 so\n");
		printf("5. Thoat\n");
		printf("Moi ban chon: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				result = a + b;
				printf("Tong 2 so = %d\n",result);
				break;
			case 2:
				result = a - b;
				printf("Hieu 2 so = %d\n",result);
				break;
			case 3:
				result = a * b;
				printf("Tich 2 so = %d\n",result);
				break;
			case 4:
				if(b == 0){
					printf("Khong the chia cho 0!\n");
				} else {
					result = (float)a / b;
					printf("Thuong 2 so = %.2f\n", result);
				}
				break;
				break;
			case 5:
				printf("Chuong trinh ket thuc\n");
				exit (0);
			default:
				printf("Vui long chon tu 1-5\n");
		}
		
	printf("\n");	
	} while(1);
	
	return 0;
}

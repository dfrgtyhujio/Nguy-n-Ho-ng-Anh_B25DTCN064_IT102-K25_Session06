#include <stdio.h>
#include <stdlib.h>

int main(){
	
	int a, b, c, choice ;
	int enter = 0; 
	
	
	do{
		printf("1. Nhap 3 so\n");
		printf("2. Tong 3 so\n");
		printf("3. Trung binh cong 3 so\n");
		printf("4. So lon nhat\n");
		printf("5. So nho nhat\n");
		printf("6. Thoat\n");
		printf("Moi ban chon: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				printf("Nhap 3 so: ");
				scanf("%d %d %d", &a, &b, &c);
				enter = 1; 
				break;
			case 2:
				if(enter == 0){
					printf("Vui long nhap 3 so truoc!\n");
				} else {
					printf("Tong = %d\n", a + b + c);
				} 
				break;
			case 3:
				if(enter == 0){
					printf("Vui long nhap 3 so truoc!\n");
				} else {
				    printf("Trung binh cong = %d\n",(a + b + c) / 3);
			    }
				break;
			case 4:
				if(enter == 0){
					printf("Vui long nhap 3 so truoc!\n");
				} else {
				    int max = a;
                    if(b > max) max = b;
                    if(c > max) max = c;
				    printf("So lon nhat = %d\n",max);
			    }
				break;
			case 5:
				if(enter == 0){
					printf("Vui long nhap 3 so truoc!\n");
				} else {
					int min = a;
                    if(b < min) min = b;
                    if(c < min) min = c;
				    printf("So nho nhat = %d\n",min);
			    }
				break;				
			case 6:
				printf("Chuong trinh ket thuc\n");
				exit (0);
			default:
				printf("Vui long chon tu 1-6\n");
		}
		
	printf("\n");		
	} while(1);
	
	return 0;
}

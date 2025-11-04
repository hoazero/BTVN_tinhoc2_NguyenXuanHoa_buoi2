#include <stdio.h>
int main(){
	int choose;
	int a, b;
	
	do{
		printf("Menu:\n");
		printf("1. tinh tong hai so\n");
		printf("2. tinh hieu hai so\n");
		printf("3. tinh tich hai so\n");
		printf("4. thoat\n");
		printf("chon chuc nang\n");
		scanf("%d", &choose);
		
		switch (choose){
			case 1:{
				printf("nhap so thu nhat \n");
				scanf("%d", &a);
				printf("nhap so thu hai \n");
				scanf("%d", &b);
				printf("tong hai so la %d\n", a + b);
				break;
			}
			case 2:{
				printf("nhap so thu nhat \n");
				scanf("%d", &a);
				printf("nhap so thu hai \n");
				scanf("%d", &b);
				printf("hieu hai so la %d\n", a - b);
				break;
			}
			case 3:{
				printf("nhap so thu nhat \n");
				scanf("%d", &a);
				printf("nhap so thu hai \n");
				scanf("%d", &b);
				printf("tich hai so la %d\n", a * b);
				break;
			}
			case 4:{
				printf("chuong trinh ket thuc \n");
				break;
			}
			default:{
				printf("lua chon khong hop le \n");
				break;
			}
		}
		
	}while (choose != 4);
	
	return 0;	
}

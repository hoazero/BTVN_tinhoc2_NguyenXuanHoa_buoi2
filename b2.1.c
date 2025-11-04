#include <stdio.h>
int main(){
	int age;
	char name[50];
	printf("Nhap ten \n");
	scanf("%s", &name);
	fflush(stdin);
	printf("Nhap tuoi \n");
	scanf("%d", &age);
	
	printf("Ten ban la %s, ban %d tuoi \n", name, age);
	
	
	return 0;
}

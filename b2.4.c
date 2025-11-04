#include <stdio.h>
int main(){
	int age;
	printf("nhap tuoi ");
	scanf("%d", &age);
	
	if(age > 121 || age < 1){
		printf("tuoi khong hop le \n");
	}else if(age <= 12){
		printf("tre em \n");
	}else if(age >= 13 && age <= 17){
		printf("thanh thieu nien \n");
	}else if(age >= 18 && age <= 59){
		printf("nguoi lon \n");
	}else{
		printf("nguoi cao tuoi \n");
	}
	
	return 0;
}

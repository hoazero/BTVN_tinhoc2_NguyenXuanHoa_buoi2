#include <stdio.h>
int main(){
	int n;
	printf("nhap so ");
	scanf("%d", &n);
	
	if(n % 2 == 0){
		printf("so %d la chan\n", n);
	}else{
		printf("so %d la so le\n", n);
	}
	
	return 0;
}

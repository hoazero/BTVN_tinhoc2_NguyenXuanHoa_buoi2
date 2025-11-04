#include <stdio.h>
int main(){
	int n;
	int sum = 0, count = 0;
	float average;
	
	do{
		printf("nhap so (nhap 0 de dung) ");
		scanf("%d", &n);
		if(n != 0){
			sum += n;
			count++;
		}
	}while (n != 0);
	
	if(count > 0){
		average = (float)sum / count;
		printf("tong %d\n", sum);
		printf("trung binh %.1f\n", average);
		
	}else{
		printf("khong co so nao de tinh \n");
	}
	
	return 0;
}

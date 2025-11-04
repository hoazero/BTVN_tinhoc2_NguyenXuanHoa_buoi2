#include <stdio.h>
int main(){
	int n, i, sum = 0;
	int a[100];
	
	printf("nhap so luong phan tu trong day \n");
	scanf("%d", &n);
	
	printf("nhap cac so \n");
	for(i = 0; i < n; i++){
		scanf("%d", &a[i]);
		if(a[i] % 2 != 0){
			sum += a[i];
		}
	}
	printf("tong cac so le trong day la %d\n", sum);
	
	return 0;
}

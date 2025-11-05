#include <stdio.h>

int main(){
	int a , b;
	printf("Nhap vao 2 so nguyen a va b la: ");
	scanf("%d %d", &a ,&b);
	if(a > 0){
		if(b>0){
			printf("Ca 2 so deu lon hon 0.\n");
		}else{
			printf("So %d ko hon hon 0\n",b);
		}
	}else{
		printf("So %d ko hon hon 0\n",a);
	}
	if(a % 2 == 0 || b % 2 == 0){
		printf("Co it nhat 1 so chan\n");
		if(a % 2 == 0){
			printf("So %d la so chan.\n",a);
		}
		if(b % 2 == 0){
			printf("So % d la so chan.\n",b);
		}
	}else{
		printf("Ca 2 so deu la so le.\n");
	}
	return 0;
}

#include <stdio.h>

int main(){
	int x , y ,sum,difference, product,remainder;
	float quotient;
	printf("Nhap 2 so nguyen x va y la :");
	scanf("%d %d", &x , &y);
	sum = x + y;
	difference = x - y;
	product = x * y;
	printf("Tong cua 2 chu so la: %d\n",sum);
	printf("Hieu cua 2 chu so la: %d\n",difference);
	printf("Tich cua 2 chu so la: %d\n",product);
	if(y != 0){
		quotient = (float)x / y;
		remainder = x % y;
		printf("Thuong cua 2 so la: %.2f\n",quotient);
		printf("Phan du cua 2 so x va y la: %d\n",remainder);
	}else{
		printf("Không thuc hien phep chia va phep chia lay du vì y = 0\n");
	}
	if(x > y ){
		printf("%d lon hon %d",x ,y);
	}else if(x < y){
		printf("%d nho hon %d",x ,y);
	}else{
		printf("%d bang %d",x ,y);
	}
	return 0;
}

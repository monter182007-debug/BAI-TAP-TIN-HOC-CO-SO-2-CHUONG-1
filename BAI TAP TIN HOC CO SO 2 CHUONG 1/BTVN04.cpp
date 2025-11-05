#include <stdio.h>
#include <math.h>

int main(){
	float x,squareRoot,power;
	printf("Hay nhap 1 gia tri x la: ");
	scanf("%f",&x);
	squareRoot = sqrt(x);
	printf("Can bac 2 cua x la: %.2f\n",squareRoot);
	power = pow(x,3);
	printf("Luy thua bac 3 cua x la: %.2f\n",power);
	return 0;
}

#include <stdio.h>
#include <string.h>


int main(){
	char str[100];
	printf("Hay nhap vao 1 chuoi ky tu (ko dung dau cach) :");
	scanf("%s",str);
	printf("Do dai cua chuoi ky tu la : %zu\n",strlen(str));
	int result = strcmp(str, "hello");
	if (result == 0) {
        printf("Hai chuoi giong het nhau.\n");
    } else {
        printf("Hai chuoi khac nhau.\n");
    }
    return 0;
}

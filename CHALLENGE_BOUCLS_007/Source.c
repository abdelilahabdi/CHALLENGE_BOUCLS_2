#pragma warning(disable:4996)


#include <stdio.h>


int main() {

	int num,r1 ,r2 , r3 , r4 , r5;

	printf("enter num \n");
	scanf("%d", &num);

	r1 = num % 10;
	r2 = num / 10 % 10;
	r3 = num / 100 % 10;
	r4 = num / 1000 % 10 ;
	r5 = num / 10000 % 10;

	printf("%d%d%d%d%d \n", r1, r2, r3, r4 , r5);

	return 0;
}
#pragma warning(disable:4996)


#include <stdio.h>


int main() {
	int a = 0, b = 1, num,i,fib;

	printf("enter num \n");
	scanf("%d", &num);

	for (i = 1; i <= num; i++) {

		printf("%d \n", a);


		fib = a + b;
		a = b;
		b = fib;
		//printf("%d %d \n", a, b);
		
	}
	
	return 0;
}
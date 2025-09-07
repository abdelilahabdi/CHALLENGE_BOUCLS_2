#pragma warning(disable:4996)


#include <stdio.h>


int main() {
	int i,num;

	printf("enter num \n");
	scanf("%d", &num);

	for (i = 1; i <= num; i++) {
		printf("even %d \n", 2 * i);
	}

	return 0;
}
#pragma warning(disable:4996)


#include <stdio.h>


int main() {
	int i,num, sum = 0;

	printf("enter num \n");
	scanf("%d", &num);

	//i = 0;
	i = 1;
	while (i <= num) {
		sum = sum + i;
		i++;
		printf("sum = %d \n", sum);
		 // OR sum = num * (num + 1) / 2;
	}
	printf("*********************************** \n");
		printf("sum = %d \n", sum);
	
	return 0;
}
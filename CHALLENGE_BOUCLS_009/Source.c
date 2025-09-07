#pragma warning(disable:4996)


#include <stdio.h>


int main() {
	int num, i = 0;

	printf("enter num \n");
	scanf("%d", &num);

	if (num == 0) {
		i = 1;
	}

	while (num > 0) {
		num = num / 10;
		//printf("chiffre %d \n", num);
		i++;
	}

	printf("chiffre %d \n", i); // i chiffre repeter f loops 
	return 0;
}
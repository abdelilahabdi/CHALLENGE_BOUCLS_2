#pragma warning(disable:4996)


#include <stdio.h>


int main() {

	int i,num;
	printf("enter num \n");
	scanf("%d", &num);

	for (i = 1; i <= num; i++) {
		printf("odd %d \n",2* i -1);
	}
	return 0;

}
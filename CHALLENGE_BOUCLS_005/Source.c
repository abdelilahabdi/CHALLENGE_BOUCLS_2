#pragma warning(disable:4996)


#include <stdio.h>


int main() {

	int i, num, expp , poww=1;

	printf("enter num \n");
	scanf("%d", &num);

	printf("enter exp \n");
	scanf("%d", &expp);

	if (expp == 0) {
		printf("results = 1 \n"); // or ndir poww = 1 ;

     }

	for (i = 1; i <= expp; i++) {

		poww = poww * num;
	}
	printf("%d \n", poww);

}
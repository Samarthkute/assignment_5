#include<stdio.h>

void main(){

	int start,end,prod = 1;

	printf("Enter starting number : ");
	scanf("%d",&start);

	printf("Enter ending number : ");
	scanf("%d",&end);

	for(int i = start;i <= end;i++){

		if(i % 2 == 0){

			prod *= i;

		}

	}

	printf("product = %d\n",prod);

}

#include<stdio.h>

void main(){

	int start,end,sum = 0;

	printf("Enter starting number : ");
	scanf("%d",&start);

	printf("Enter ending number : ");
	scanf("%d",&end);

	for(int i = start;i <= end;i++){

		sum += i;

	}

	printf("sum = %d\n",sum);

}

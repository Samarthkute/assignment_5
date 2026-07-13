#include<stdio.h>

void main(){

	int start,end;

	printf("Enter starting number : ");
	scanf("%d",&start);

	printf("Enter ending number : ");
	scanf("%d",&end);

	for(int i = start;i <= end;i++){

		if(i % 2 == 1){

			printf("%d  ",i*i*i);

		}

	}

	printf("\n");

}

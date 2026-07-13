#include<stdio.h>

void main(){

	int num;

	printf("Enter number to print table : ");
	scanf("%d",&num);

	for(int i = 1;i <= 10;i++){

		printf("%d\n",num*i);

	}

}

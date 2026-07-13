#include<stdio.h>

void main(){

	char ch;

	printf("Enter character upto which you have to print : ");
	scanf("%c",&ch);

	for(char i = 'a';i <= ch;i++){

		if(i % 2 == 0){

			printf("%c ",i-32);

		}else{

			printf("%c ",i);

		}

	}

	printf("\n");

}

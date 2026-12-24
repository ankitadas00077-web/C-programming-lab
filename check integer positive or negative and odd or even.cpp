/*wcp which read an integer and check wheather it is positive or not after satisfying
the integer value>0.If it is positive then check it is odd or even.*/ 
#include<stdio.h>
int main()
{
	int num;
	printf("enter the number:");
	scanf("%d",&num);
	if(num>=0){
		printf("it is positive");
		if(num%2==0){
			printf("\n it is even number");
		}
		else{
			printf("\n it is odd number");
		}
	}
	else{
		printf("\n it is negative");
	}
	return 0;
}

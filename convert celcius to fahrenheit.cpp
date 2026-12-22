//wcp to convert clecius to fahrenheit.
#include<stdio.h>
int main(){
	float c,f;
	printf("enter celcius:");
	scanf("%f",&c);
	f=(c*9/5)+32;
	printf("\n fahrenheit is:%.2f",f);
	return 0; 
}


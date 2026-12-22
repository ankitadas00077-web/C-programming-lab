//wcp of simple interest.
#include<stdio.h>
int main(){
	int p,r,t,si;
	printf("enter principal: ");
	scanf("%d",&p);
	printf("\n enter rate: ");
	scanf("%d",&r);
	printf("\n enter time: ");
	scanf("%d",&t);
	si=(p*r*t)/100;
	printf("the simple interest is:%d",si);
	return 0;
}

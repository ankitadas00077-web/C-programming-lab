//wcp to swap two numbers.
#include<stdio.h>
int main()
{
	int a,b,temp;
	printf("enter two number: ");
	scanf("%d %d",&a,&b);
	temp=a;
	a=b;
	b=temp;
	printf("the first value after swapping:%d\n",a);
	printf("the second value after swapping:%d\n",b);
	return 0;
}

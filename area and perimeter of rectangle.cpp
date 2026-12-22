//wcp to calculate area and perimeter of rectangular.
#include<stdio.h>
int main(){
	int l,w,peri,area;
	printf("enter the length of the rectangular=");
	scanf("%d",&l);
	printf("enter the width of the rectangular=");
	scanf("%d",&w);
	area=l*w;
	printf("\n area is:%.2d",area);
	peri=2*(l+w);
	printf("\n perimeter is:%.2d",peri);
	return 0;
}

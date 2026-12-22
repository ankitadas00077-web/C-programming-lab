/*wcp to find the net payable amt after applying a discount.If purchase amt >=10,000
the coustomer gets a discount of 10% otherwise they will get a discount of 5%.*/
#include<stdio.h>
int main(){
	int amt,netpay,discount;
	printf("enter the amount:");
	scanf("%d",&amt);
	discount=0;
	if(amt>=10000){
		discount=amt*10/100;
	}
	else{
		discount=amt*5/100;
	}
	netpay=amt-discount;
	printf("the netpayable amount is:%d",netpay);
	return 0;
}

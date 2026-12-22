/*wcp to take input of marks of a student and display the grades according to the following
conditions: if marks>=90, grade A
			if marks>=75, grade B
			if marks>=50, grade C
otherwise the student will considered as Failed*/
#include<stdio.h>
int main(){
	int marks,grade;
	printf("enter the marks:");
	scanf("%d",&marks);
	if(marks>=90)
	{
		printf("grade is A\n");
	}
	else if(marks>=75)
	{
		printf("grade is B\n");
	}
	else if(marks>=50)
	{
		printf("grade is C\n");
	}
	else
	{
		printf("the student will consider as Failed");
	}
	return 0;
}

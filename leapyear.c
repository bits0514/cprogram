#include<stdio.h>
int main()
{
	int x;
	printf("enter a year");
	scanf("%d",&x);
	if( x%100!=0&&x%4==0 ||x%400==0)
	{
		printf("the year is leap year");
	}
	else 
	{
		printf("the year is no leap year");
	}
	return 0;
}

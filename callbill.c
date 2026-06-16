#include<stdio.h>
int main()
{
	int c,cost;
	printf("enter call nums");
	scanf("%d",&c);
	cost=250;
	if(c>0&&c<=100)
	{
		cost=cost + c*0.2;
		printf("bill is %d",cost);
	}
	else if(c>100&&c<=200)
	{
		cost=cost + 100*0.2 + (c-100)*0.3;
		printf("bill is %d",cost);
	}
	else 
	{
		cost=cost + 100*0.2 + 100*0.3 + (c-200)*0.5;
		printf("bill is %d",cost);
	}
	return 0;
}

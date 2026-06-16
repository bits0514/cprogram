#include<stdio.h>
int main()
{
	int n,a,b,c,sum=0;
	printf("enter a num");
	scanf("%d",&n);
	c=n;
	while(n!=0)
	{
		a=n%10;
		b=a*a*a;
		sum=sum+b;
		n=n/10;
	}
	if(sum==c)
	{
		printf("it is an armstrong num");
	}
	else
	{
		printf("it is not an armstrong num");
	}
	return 0;
}

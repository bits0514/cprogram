#include<stdio.h>
int fact(int n)
{
	int i;
	int factorial = 1;
	for(i=1;i<=n;i++)
	{
		factorial =factorial*i;
	}
	return(factorial);
}
int main()
{
	int n;
	int factorial;
	printf("enter the num");
	scanf("%d",&n);
    factorial=fact(n);
	printf("factorial of %d=%d",n,factorial);
	return 0;
}

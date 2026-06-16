#include<stdio.h>
int factorial(int x)
{
	int i;
	int fact=1;
	for(i=1;i<=x;i++)
	{
		fact=fact*i;
	}
	return(fact);
}
int combination(int n,int r)
{
	int ncr = factorial(n)/(factorial(r)*factorial(n-r));
	return ncr;
}
int main()
{
	int n;
	printf("enter the num");
	scanf("%d",&n);
	int r;
	printf("enter the num");
	scanf("%d",&r);
	
	int ncr=combination(n,r);
	printf("%d",ncr);
	
	return 0;
}

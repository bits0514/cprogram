#include<stdio.h>
int factorial(int r)
{
	int fact=1;
	int i;
	for(i=2;i<=r;i++)
	{
		fact=fact*i;
	}
	return fact;
}
int combination(int i,int k)
{
	int ick=factorial(i)/(factorial(i-k)*factorial(k));
	return ick;
}
int main()
{
	int r,i,j,k;
	printf("no of row is : ");
	scanf("%d",&r);
	for(i=0;i<=r;i++)
	{
		for(j=0;j<r-i;j++)
		{
			printf(" ");
		}
		for(k=0;k<=i;k++)
		{
			int ick =combination(i,k);
			printf("%d ",ick);
		}
		printf("\n");
	}
	return 0;
}

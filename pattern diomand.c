#include<stdio.h>
int main()
{
	int r ;
	printf("enter the row num");
	scanf("%d",&r);
	int i,j,k;
	for(i=1;i<=r;i++)
	{
		for(j=1;j<=r-i;j++)
		{
			printf("  ");
		}
		for(k=1;k<=(2*i)-1;k++)
		{
			printf("* ");
		}
		printf("\n");
	}
	for(i=r-1;i>=1;i--)
	{
		for(j=i;j<=r-1;j++)
		{
			printf("  ");
		}
		for(k=1;k<=(2*i)-1;k++)
		{
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}

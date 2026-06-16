#include<stdio.h>
int main()
{
	int r;
	printf("no of row is : ");
	scanf("%d",&r);
	int i,j;
	for(i=r;i>=1;i--)
	{
		for(j=1;j<=(2*i)-1;j++)
		{
			printf("*");
		}
		printf("\n");
	}
	for(i=2;i<=r;i++)
	{
		for(j=1;j<=(2*i)-1;j++)
		{
			printf("*");
		}
		printf("\n");
	}
	return 0;
}

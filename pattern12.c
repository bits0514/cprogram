#include<stdio.h>
int main()
{
	int row;
	printf("enter the row num");
	scanf("%d",&row);
	int i,j,k;
	for(i=0;i<row;i++)
	{
		for(j=0;j<(row-i)-1;j++)
		{
			printf("  ");
		}
		for(k=0;k<=i;k++)
		{
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}

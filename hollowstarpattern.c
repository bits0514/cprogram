#include<stdio.h>
int main()
{
	int row;
	printf("enter the row num");
	scanf("%d",&row);
	int i,j;
	for(i=0;i<row;i++)
	{
		for(j=0;j<row;j++)
		{
			if(i==0||j==0||i==row-1||j==row-1)
			{
				printf("* ");
			}
			else
			{
				printf("  ");
			}
		}
		printf("\n");
	}
	return 0;
}

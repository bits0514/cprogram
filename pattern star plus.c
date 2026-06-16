#include<stdio.h>
int main()
{
	int row;
	printf("enter the num of row");
	scanf("%d",&row);
	int i,j;
	for(i=1;i<=row;i++)
	{
		for(j=1;j<=row;j++)
		{
			if(i==(row/2)+1||j==(row/2)+1)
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

#include<stdio.h>
int main()
{
	int row;
	printf("enter the row num");
	scanf("%d",&row);
	int i,j;
	for(i=1;i<=row;i++)
	{
		for(j=1;j<=(row+1)-i;j++)
		{
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}

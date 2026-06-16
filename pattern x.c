#include<stdio.h>
int main()
{
	int r;
	printf("no ofrow is :");
	scanf("%d",&r);
	int i,j;
	for(i=1;i<=r;i++)
	{
		for(j=1;j<=r;j++)
		{
			if(i==j||i+j==r+1)
			{
				printf("*  ");
			}
			else
			{
				printf("   ");
			}
		}
		printf("\n");
	}
	return 0;
}

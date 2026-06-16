#include<stdio.h>
int main()
{
	int a,b,i,j;
	printf("enter the num of row");
	scanf("%d",&a);
	printf("enter the num of coloum");
	scanf("%d",&b);
	int arr[a][b];
	for(i=0;i<a;i++)
	{
		for(j=0;j<b;j++)
		{
			printf("enter the value for arr[%d][%d]",i,j);
			scanf("%d",&arr[i][j]);
		}
	}
	for(i=0;i<a;i++)
	{
		for(j=0;j<b;j++)
		{
			printf("%d ",arr[i][j]);
			if(j==a)
			{
				printf("\n");
			}
		}
	}
	return 0;
}

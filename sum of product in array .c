#include<stdio.h>
int main()
{
	int n,i,j,sum =0;
	printf("size of array :");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<=n-1;i++)
	{
		printf("element num is %d :",i+1);
		scanf("%d",&arr[i]);
	}
	for(j=0;j<=n-1;j++)
	{
		sum =sum+arr[j];
	}
	printf( "sum of ele is %d ",sum);
	return 0;
}

#include<stdio.h>
int main()
{
	int n,i,j,totalpair=0;
	printf("enter the array size ");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<=n-1;i++)
	{
		printf("element is %d :",i+1);
		scanf("%d",&arr[i]);
	}
	int x;//total of 2 value
	printf("enter the vlue of x :");
	scanf("%d",&x);
	for(i=0;i<=n-1;i++)
	{
		for(j=i+1;j<=n-1;j++)
		{
			if(arr[i]+arr[j]==x)
			{
				totalpair++;
				printf("(%d,%d)\n",arr[i],arr[j]);
			}
		}
	}
	printf("totalpairis of ele %d",totalpair);
	return 0;
}

#include<stdio.h>
int main()
{
	int arr[10];
	int i;
	for(i=0;i<10;i++)
	{
		printf("no :");
		scanf("%d",&arr[i]);
	}
	int sumeven=0;
	int sumodd=0;
	for(i=0;i<10;i++)
	{
		if(i%2==0)
		{
			sumeven=sumeven+arr[i];
		}
		else
		{
			sumodd=sumodd+arr[i];
		}
	}
	int res=sumeven-sumodd;
	printf("result id %d",res);
	return 0;
}

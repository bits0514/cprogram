#include<stdio.h>
int main()
{
	int n,i,j,k,p=1,sum=0;
	printf("size of array is :");
	scanf("%d",&n);
	int arr[n];
	for(k=0;k<=n-1;k++)
	{
		printf("element num id %d :",k+1);
		scanf("%d",&arr[k]);
	}
	for(i=0,j=i+1;i<=n-2,j<=n-1;i++,j++)
	{
    	p =arr[i]*arr[j];
	    sum=sum+p;

	}
	printf("product is %d",sum);
    return 0;
}

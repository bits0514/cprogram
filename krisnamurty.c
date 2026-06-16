//krisnamurty number
#include<stdio.h>
int main()
{
	int n,sum=0;
	printf("enter the num");
	scanf("%d",&n);
	int k,a,fact;
	k=n;
	while(n!=0)
	{
		a=n%10;
		fact=1;
		int i;
 	    for(i=1;i<=a;i++)
        	{
	        	fact=fact*i;
        	}
	    sum=sum+fact;
	    n=n/10;
    }
    if (sum==k)
	{
    	printf("%d is krisnamurty num",k);
	}
	else 
	{
		printf("%d is not krisnamurty num",k);
	}
	return 0;
}

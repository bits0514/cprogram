#include<stdio.h>
int main()
{
	int n;
	printf("enter a num");
	scanf("%d",&n);
	int i,count;
	for(i=2;i<=n/2;i++)
	{
		if(n%i==0)
		count ++;
	}
	if (count==0){
		printf("th no is prime");
	}
	else printf("the no is no prime");
}

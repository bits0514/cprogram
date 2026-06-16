//find the prime number between n to m 
#include<stdio.h>
int main(){
	int n,m,flag;
	printf("enter the lower limit");
	scanf("%d",&n);
	printf("enter the upper limit");
	scanf("%d",&m);
	int i,j;
	printf("the prime num are :\n");
	for(i=n;i<=m;i++)
	{
		flag=0;
		for(j=2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag=1;
				break;
			}
		}
		if (flag==0)
		{
			printf("%d ",i);
		}
	}
	return 0;
}

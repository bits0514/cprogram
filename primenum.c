#include<stdio.h>
int main()
{
	int n;
	printf("enter the num");
	scanf("%d",&n);
	int i,flag;
	for (i=2;i<=n/2;i++)
	{
		flag=0;
		if(n%i==0)
		{
			flag=1;
			break;
		}
	}
   if(n==1){
   	printf("not prime or not no prime");
   }
   else if(flag==0){
   	printf("prime");
   }
   else printf("not prime");
	return 0;
}

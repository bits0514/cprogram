#include<stdio.h>
int main(){
	int n,m;
	printf("enter two num");
	scanf("%d%d",&n,&m);
	int i,hcf=1,min;
	min=(n<m)?n:m;
	for(i=1;i<=min;i++)
	{
		if(n%i==0&&m%i==0)
		{
			hcf=i;
		}
	}
	printf("hcf of %d and %d = %d\n",n,m,hcf);
	return 0;
}

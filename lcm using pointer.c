#include<stdio.h>
int maximum(int *n,int *m)
{
	int max;
	max=(*n>*m) ? *n:*m;
	return max;
}
int main()
{
	int n,m,max;
	printf("enter two num");
	scanf("%d%d",&n,&m);
	max=maximum(&n,&m);
	printf("the lcm of %d and %d is %d",n,m,max);
	return 0;
}

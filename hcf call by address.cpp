#include<stdio.h>
int minimum(int *n, int *m)
{
	int min;
	min=(*n<*m) ? *n:*m;
	return (min);
}
int main(){
	int n,m,hcf;
	printf("enter two num");
	scanf("%d%d",&n,&m);
	hcf=minimum(&n,&m);
	printf("hcf of %d and %d = %d\n",n,m,hcf);
	return 0;
}
	

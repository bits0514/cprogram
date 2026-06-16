#include<stdio.h>
int main()
{
	int l,w;
	printf("enter the length");
	scanf("%d",&l);
	printf("enter the width");
	scanf("%d",&w);
	int A=l*w;
	int P =2*(l+w);
	printf("area = %d\n",A);
	printf("perimeter = %d\n",P);
	return 0;
}

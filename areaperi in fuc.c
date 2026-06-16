#include<stdio.h>
int area(int *l,int *w)
{
	int A;
	A=*l * *w;
	return A;
}
int perimeter(int *l,int *w)
{
	int P;
	P=2*(*l + *w);
	return P;
}
int main()
{
	int l,w,A,P;
	printf("enter the length");
	scanf("%d",&l);
	printf("enter the width");
	scanf("%d",&w);
	A=area(&l,&w);
	P=perimeter(&l,&w);
	printf("area = %d\n",A);
	printf("perimeter = %d\n",P);
	return 0;
}

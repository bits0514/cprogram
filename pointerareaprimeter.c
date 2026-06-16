#include<stdio.h>
void areaperi(int r,float *a,float *p)
{
	*a=3.14*r*r;
	*p=2*3.14*r;
}
int main()
{
	int r;
	float area,perimeter;
	printf("enter the r of circle ");
	scanf("%d",&r);
	areaperi(r,&area,&perimeter);
	printf("area=%f",area);
	printf("perimeter=%f",perimeter);
	return 0;
}

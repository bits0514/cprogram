#include<stdio.h>
int main()
{
	int x;
	int a,b,c;
	printf("enter three numbers");
	scanf("%d%d%d",&a,&b,&c);
	x=(a+b+c)/3;
	printf("the avg is %d",x);
	if(x>=90)
	{
	    grade A+;
	}
	else if(x<=89&&x>=80)
	{
		grade A;
	}
	else if (x<=79&&x>=60)
	{
		grade B;
	}
	else if (x<=59&&x>=40)
	{
		grade C;
	}
	else if (x<40)
	{
		grade D;
	}
	printf("grade is %d",x);
	return 0;
}

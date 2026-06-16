#include<stdio.h>
int main()
{
	int a,b;
	printf("ener two num");
	scanf("%d%d",&a,&b);
	int c;
	printf("enter the choice");
	scanf("%d",&c);
	switch(c)
	{
		case 1:c=a+b;
		break;
		case 2:c=a-b;
		break;
		case 3:c=a*b;
		break;
		case 4:c=a/b;
		break;
		default:printf("wrong chioce");
	}
	printf("ans is %d",c);
	return 0;
}

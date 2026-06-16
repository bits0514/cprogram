#include<stdio.h>
int main()
{
/*	int a;
	printf("enter a num ");
	scanf("%d%d",&a);*/
	int c;
	printf("enter the choice");
	scanf("%d",&c);
	switch(c)
	{
		case 10: printf("O");
		break;
		case 9: printf("E");
		break;
		case 8: printf("A+");
		break;
		case 7: printf("A");
		break;
		case 6: printf("B");
		break;
		case 5: printf("C");
		break;
		case 4: printf("D");
		break;
		case 3:
		case 2:
		case 1: printf("F");
		break;
		default:printf("wrong num");
	}
//	printf("ans is %d",c);
	return 0;
} 

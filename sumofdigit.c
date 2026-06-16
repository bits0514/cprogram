//sum of digit in a number
#include<stdio.h>
int main(){
	int n,i,sum;
	printf("enter the num");
	scanf("%d",&n);
	sum=0;
	while(n!=0)
	{
		i=n%10;
		n=n/10;
		sum=sum+i;
	}
	printf("sum is %d",sum);
	return 0;
}

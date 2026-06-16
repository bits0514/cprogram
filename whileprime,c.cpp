//find the num is prime or not using while
#include<stdio.h>
int main(){
	int n;
	printf("enter the num");
	scanf("%d",&n);
	int i=2;
	while(i<=n-1)
	{
		if(n%i==0)
		{
			printf("not a prime num");
			break;
		}
		i++;
	}
	if(i=1){
		printf("it is not prime or composite");//if int i=1;
	}
	else if(i==0){
		printf("prime num");
	}
	return 0;
}

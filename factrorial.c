#include<stdio.h>
int main(){
	int n;
	printf("enter the limit:");
	scanf("%d",&n);
	int i=1,f=1;
	while(i<=n){
		f=f*i;
		i++;
	}
	printf("fact is %d :",f);
	return 0;
}

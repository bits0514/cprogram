#include<stdio.h>
int main(){
	char ch;
	printf("enter the character");
	scanf("%c",&ch);
	int a=ch;
	printf("%d",&a);
	if (a>=65&&a<=90){
		printf("upper");
	}
	else if (a>=97&&a<=122){
		printf("lower");
	}
	else{
		printf("why i/p");
	}
}

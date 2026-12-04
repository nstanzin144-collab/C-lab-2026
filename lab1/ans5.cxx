#include<stdio.h>
int main(){
	int a,b,t;
	//swap two variables using third variable
	printf("Enter a= \n");
	scanf("%d", &a);
	printf("Enter b= \n");
	scanf("%d", &b);
	
	t=a;
	a=b;
	b=t;
	printf("after swapping\n");
	printf("a is %d, b is %d" , a,b);
	return 0;
}
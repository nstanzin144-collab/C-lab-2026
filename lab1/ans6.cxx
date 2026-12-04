#include<stdio.h>
int main(){
	int a,b;
	//swap two variables without using third variable
	printf("Enter a= \n");
	scanf("%d", &a);
	printf("Enter b= \n");
	scanf("%d", &b);
	a=a-b;
	b=a+b;
	a=b-a;
	printf("after swapping\n");
	printf("a is %d, b is %d", a,b );
	return 0;
}
	
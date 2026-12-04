#include<stdio.h>
int main (){
	int max, a,b,c;
	printf("Enter the value of a= \n");
	scanf("%d",&a);
	printf("Enter the value of b= \n");
	scanf("%d",&b);
	printf("Enter the value of c= \n");
	scanf("%d",&c);
	int result=(a>b && a>c)? printf("a is max\n"):printf("a is not max\n");
	int result2 =(b>a && b>c)?printf("b is max\n"):printf(" b is not max\n");
	int result3=(c>a && c>b)?printf("c is max\n"):printf(" c is not max\n");
	return 0;
}
	
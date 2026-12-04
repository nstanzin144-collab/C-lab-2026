#include <stdio.h>

//programme to read three numbers and print the max

int main(){

int a,b,c,max;

printf("Enter the first number= \n");
scanf("%d",&a);

printf("Enter the second number= \n");
scanf("%d",&b);

printf("Enter the third number= \n");
scanf("%d",&c);

if (a>b && a>c) 
	printf("max= a \n");

else if(b>c && b>a)
printf("max= b");

else
printf("max= c");

return 0;
}
#include<stdio.h>
int main(){

int a,b,c;

printf("enter the value of a= \n");
scanf("%d",&a);

printf("enter the value of b= \n");
scanf("%d",&b);

printf("enter the value of c= \n");
scanf("%d",&c);

if(a>b && a>c)
printf("a is max");

else if(b>a && b>c)
printf("b is max");

else 
printf("c is max");
return 0;
}
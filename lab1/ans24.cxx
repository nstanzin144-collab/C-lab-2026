#include<stdio.h>
 #include <cmath>

int main(){

int n;

 float x,y;
 // Enter x and y and find the value of Y
printf("Enter the value of x= \n");
scanf("%f", &x);

printf("Enter the value of n= \n");
scanf("%d", &n);
 switch(n) {

case 1:
y= 1+x;
break;

case 2:
 y= 1+(x/n);
break;

case 3:

y= 1+ pow(x,n);

break;

default:
y= 1+n*x;
}

printf("The value of Y(%f %d) is %f ",x,n,y);

return 0;
}
#include<stdio.h>
int main (){
	float F,C;
printf("enter the temperature in fahrenheit =  \n");
scanf("%f",&F);
C=(F-32.0)*5.0/9.0;
printf("the value of temperature in celsius = %.2f \n",C);
return 0;
}	
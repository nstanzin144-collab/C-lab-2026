#include<stdio.h>
int main(){


float M,P, C, E, CM;

printf("Enter the marks in mathematics out of 200= \n",M);
scanf("%f", &M);

printf("Enter the marks in physics out of 200= \n",P);
 scanf("%f", &P);

 printf("Enter the marks in chemistry out of 200= \n",C);
scanf("%f", &C);

printf("Enter the marks in entrance examination out of 100= \n",E);

 scanf("%f", &E);
CM=M/2+P/2+C/2+E;
 printf("The value of cut off marks of a student= %f", CM);

return 0;

}
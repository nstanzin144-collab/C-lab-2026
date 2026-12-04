#include<stdio.h>
int main(){

int fac=1,i,num;

printf("Enter the value of the number= \n");
scanf("%d", &num);

for(i=1;i<=num;i++)
fac=fac*i;

printf("The factorial of the number= %d", fac);

return 0;
}
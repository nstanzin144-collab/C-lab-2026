#include<stdio.h>
int fact (int num)
{  int i;
int fact=1;
for(i=1;i<=num;i++)
fact=fact*i;
return fact;
}
int main (){
int num;
printf("enter num");
scanf("%d",&num);

int result=fact(num);
printf("factorial is %d",result);
return 0;
}

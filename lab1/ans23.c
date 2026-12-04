#include<stdio.h>
int main(){
    int result=1, POWER, n;
    printf("enter the value of n ");
    scanf("%d",&n);
    printf("enter the value of POWER ");
    scanf("%d",&POWER);
for(int i=0; i<POWER; i++)
result=n*result;
printf("final value %d", result);
return 0;
}
#include<stdio.h>
int main (){
    int P,T,R;
    float S;
    printf("enter the value of principal amount: ");
    scanf("%d",&P);
    printf("enter the rate: ");
    scanf("%d",&R);
        printf("enter the time: ");
    scanf("%d",&T);
S=(P*T*R)/100.0;
printf("simple interest is %f", S);
return 0;
}
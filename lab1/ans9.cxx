#include <stdio.h>
int main(){

long int T;

int M,H,S;

printf("enter the value of time in minutes ",M);

scanf("%d", &M);
 printf("enter the value of time in HOURS",H);

scanf("%d", &H);

 printf("enter the value of time in SECONDS= ",S);

scanf("%d", &S);

T=3600*H+60*M+S;

printf("The value of time in seconds is= %ld ",T);
 return 0;
}
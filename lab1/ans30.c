#include<stdio.h>
int main(){
      int reverse=0,remainder;
      int n;
    printf("enter number ");
    scanf("%d",&n);
  
    while(n!=0)
   { 
    remainder=n%10;
    reverse=reverse*10+remainder;
    n=n/10;
   }
printf(" reversed number is %d", reverse);
   
return 0;
}
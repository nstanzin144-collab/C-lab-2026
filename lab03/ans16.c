#include<stdio.h>
int ispalindrome(int num);
int main(){
    //palindrome
    int number;
printf("enter the number");
scanf("%d",&number);
if(ispalindrome(number)) {
    printf("\n number is palindrome");
}
    else
  {  printf("number is not palindrome\n");  
  }
    return 0;
}

int ispalindrome(int num){
int original=num, reversed=0;
while(num>0) {
reversed=reversed*10+num%10;
num=num/10;
}
return original==reversed;
}
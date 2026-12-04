#include<stdio.h>
 int main(){

char ch;

// whether the char entered is small Letter, capital Letter, digit ar special symbo

printf("enter the character \n");

scanf("%c", &ch);

if (ch>='a'&& ch<='z')

printf("you have entered a small letter \n");

else if (ch>='A'&& ch<='Z')

printf("you have entered a capital letter \n");

else if (ch>='0'&& ch<='9')

printf("you have entered a digit \n");
else

printf("you entered a special symbol \n"); return 0;
}
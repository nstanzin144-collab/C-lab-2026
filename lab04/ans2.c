#include<stdio.h>
int main(){
    //check if a character is present in string
    char str[20];
    char ch;
    fgets(str,sizeof(str),stdin);
    printf("enter the character you want to find\n");
    scanf(" %c", &ch);
    int i;
    for(i=0;str[i]!='\0';i++){
if (str[i]==ch)
{

printf("character %c found", ch);}
    }
return 0;
}
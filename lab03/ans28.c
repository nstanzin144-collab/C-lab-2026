#include<stdio.h>
#include<string.h>

int main(){
    char str[20];
    printf("enter the string\n");
    fgets(str,sizeof(str),stdin);
   
    strlen(str);
    printf("length of the string is %d",strlen(str));
    return 0;

}
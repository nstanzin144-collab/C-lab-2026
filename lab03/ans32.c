#include<stdio.h>
int main(){
    //reverse of a string
    char str[20];
    printf("enter a string \n");
    fgets(str,sizeof(str),stdin);
    printf("reverse of the string entered is \n");
    int i=0;
    int length=0;
    while(str[i]!='\0'){
    length=length+1;
    i++;
    }
    for(i=length-1;i>=0;i--)
    printf("%c",str[i]);

    return 0;

}
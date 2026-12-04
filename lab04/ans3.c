#include<stdio.h>
int main(){
    char str[10];
    int count=0, i=0;
printf("enter the string");
fgets(str,sizeof(str), stdin);
//number of vowels
while(str[i]!='\0'){
    if(str[i]=='a'|str[i]=='A'|str[i]=='e'|str[i]=='E'|str[i]=='o'|str[i]=='O'|str[i]=='i'|str[i]=='I'|str[i]=='U'|str[i]=='u')
count=count+1;
i++;
} 
printf("number of vowels in the string is %d", count);
return 0;

}
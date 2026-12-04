#include<stdio.h>
#include<string.h>
void reverse(char *p1, char*p2){
strrev(p1);
strcpy(p2,p1);
    }

int main(){

 
char str1[30];
char str2[30];
printf("enter a string 1 ");
fgets(str1,sizeof(str1),stdin);
reverse(str1,str2);
printf("string 2 is %s",str2);

return 0;
}
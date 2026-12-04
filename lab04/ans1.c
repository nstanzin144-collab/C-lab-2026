#include<stdio.h>
#include<string.h>
int main(){
    char str1[20]="svnit";
    char str2[20]="surat";
    //length
    printf("length of strings s1 is %s\n", strlen(str1));
    //copy
    printf("copy\n");
strcpy(str1,str2);
//compare
printf("string one is %s",str1);
printf("compare\n");
int res=strcmp(str1, str2);
if (res==0)
printf("both strings are same\n");
if(res>0)
printf("string 1 is greater than string 2");
if(res<0)
printf("string 1 is smaller than string 2");
//reverse 
printf("reverse of the two strings is\n");
printf("str1 is %s str2 is %s", strrev(str1), strrev(str2));
return 0;
}
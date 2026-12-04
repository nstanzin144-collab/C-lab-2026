#include<stdio.h>
int main(){
    char str1[20]="svnit";
    char str2[20]="surat";
    //concatinate
        printf("before concentenate \n");
    printf(" string one is %s\n", str1);
    printf("string two is %s\n", str2);
    int i=0, j=0;
    while(str1[i]!=0)
   { i++;
   }
   while(str2[j]!='\0')
   {
    str1[i]=str2[j];
    i++;
    j++;
   }
str1[i]='\0';
printf("after concentenating the two strings %s", str1);
return 0;
}
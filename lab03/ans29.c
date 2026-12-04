#include<stdio.h>
int main(){
    char str1[ ]="svnit";
    char str2[ ]="surat";
    printf("before copying\n");
    printf(" string one is %s\n", str1);
    printf("string two is %s\n", str2);
int i;
for(i=0;str2[i]!= '\0'; i++){
str1[i]=str2[i];
}
str1[i]='\0';
   printf("after copying\n");
    printf("string one is %s", str1);
return 0;

}
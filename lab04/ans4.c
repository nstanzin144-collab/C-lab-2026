#include<stdio.h>
#include<string.h>
int main(){
    //convert
    char name[10]="svnit";
    char Name[10];
    printf("string in lowercase \n");
    printf("%s\n", name);
      printf("string in uppercase \n");
int i;
for(i=0; name[i]!='\0';i++)
Name[i]=name[i]-32;
Name[i]='\0';
printf("%s", Name);
return 0;
}00
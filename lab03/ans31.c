#include<stdio.h>
int compstring(const char *p1, const char *p2){
while (*p1 && *p2) {
if (*p1 != *p2) {
      return (*p1 - *p2); 
        }
        p1++;
        p2++;
    }
   
    return (*p1 - *p2);
}

int main(){
    char str1[20]="svnit";
    char str2[20]="surat";
    printf("%s\n",str1);
    printf("%s\n", str2);
   
int result= compstring(str1,str2);

if(result==0)
printf("strings are equal");
if(result>0)
printf("string 1 is greater than string 2");
if(result<0)
printf("string 2 is greater than string 2");
return 0;
}

#include<stdio.h>
int lengstr(char *p1){
int space=0, nonspace=0;
while(*p1!='\0'){
    if(*p1!='\n')
    space=space+1;
p1++;
}

    return space;

}
int Lengstr1(char *p1){
int space=0, nonspace=0;  
while(*p1!='\0'){
    if(*p1!='\n'&& *p1!=' ')
    nonspace=nonspace+1;
    p1++;    
    }


    return nonspace;

}
int main(){

 
char str[30];
char*p1=str;
printf("enter a string");
fgets(str,sizeof(str),stdin);
int length=lengstr(str);
int Length=Lengstr1(str);
printf("length of the string with space is %d\n", length);
printf("length of the string without space is %d", Length);
return 0;
}

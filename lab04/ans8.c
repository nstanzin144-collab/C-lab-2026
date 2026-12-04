#include<stdio.h>
#include<string.h>
int main(){
	char str[40];
	fgets(str, sizeof(str),stdin);
char reversed[40];
strcpy(reversed, strrev(str));
int res=strcmp(str,reversed);
if (res==0)
printf("string is palindrome");
else 
printf("string is not palindrome");
return 0;
}
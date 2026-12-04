#include<stdio.h>
#include<string.h>
int main(){
	char str[40];
	fgets(str, sizeof(str),stdin);
	char old, New;
	printf("enter new character ");
	scanf(" %c", &New);
	printf("enter old character ");
	scanf(" %c", &old);
	int i;
	for(i=0;str[i]!=0;i++)
{	if(str[i]==old)
	str[i]=New;
}
	printf("%s", str);
	return 0;
}
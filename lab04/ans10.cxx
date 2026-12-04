#include<stdio.h>
#include<string.h>
int main(){
	char str[40];
	printf("enter name  ");
	fgets(str, sizeof(str),stdin);
	int i;
	printf("ascii value of the string characters \n");
	for(i=0;str[i]!='\0';i++)
	{
		printf("%d\n",str[i]);
	}
	return 0;
}
	
	
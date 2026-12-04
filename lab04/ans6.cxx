#include<stdio.h>
#include<string.h>
int main(){
	char str[40];
	
	fgets(str, sizeof(str),stdin);
	int words=0, chars=0;
	int i;
	for(i=0;str[i]!=0;i++)
	{ 
	if(str[i]=='\n')
	continue;
	
	if( str[i]==' ' || str[i]=='\t')
	words++;
	chars=strlen(str);
	}
	printf("number of words is %d\n" , words);
	printf("number of characters is %d" , chars);
	return 0;
}
#include<stdio.h>
#include<string.h>

int main (){
	char str[ 10];
	printf("enter a string ");
	fgets( str, sizeof (str), stdin);
	
	size_t length= strlen(str);
	printf("length of the string is %zu", length);
	
	return 0;
}
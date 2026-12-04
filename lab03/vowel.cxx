#include<stdio.h>
int main (){
	char ch;
	
	printf("enter alphabet ");
	scanf("%c",&ch);
	if ( ch=='a'|| ch=='A'||ch=='e'|| ch=='E'||ch=='I'|| ch=='i'||ch=='o'|| ch=='O'|| ch=='u'|| ch=='U')
	printf("is vowel");
	else 
	printf("not vowel");
	return 0;
}
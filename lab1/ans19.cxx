#include<stdio.h>
int main (){
	char ch;
	
printf("enter the character  \n");
scanf("%c",&ch);
printf("the ascii value of the character is %d \n", ch);

int result = (ch>='a' && ch<='z')? printf("small letter case"): printf("not small letter case ");
return 0;
}
	 
#include<stdio.h>
int ispalindrome(int n){
	int reversed=0, original=n;
	while (n>0)
	{
		reversed=(reversed*10)+n%10;
		n=n/10;
	}
	return(original==reversed);
}
int main (){
		int n;
	
		printf("enter number ");
		 scanf("%d" , &n);
if(ispalindrome(n))
printf("is palibdrome");
else printf("not palibdrome");
return 0;
}
		
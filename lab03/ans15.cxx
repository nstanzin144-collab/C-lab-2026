#include<stdio.h>

	int iseven( int num)
	{
		return(num%2==0);
	} 
	
	int main (){
		int num;
		printf("enter number ");
		scanf("%d",&num);
		if (num%2==0)
		printf("even");
		else 
		printf("odd");
	return 0;
	}
	
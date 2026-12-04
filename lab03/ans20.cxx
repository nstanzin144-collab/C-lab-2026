#include<stdio.h>
int count, num;
int isprime(int num)
{ int count =0;
	for(int i =1; i<=num; i++)
{	if (num%i==0)
	count=count+1;
}
if(count==2)
return 1;
else 
return 0;
}
int main (){
	
	printf("enter number");
	scanf("%d",&num);
	
	if (isprime(num))
		printf("prime");
	else 
	printf("composite");
return 0;
}
#include<stdio.h>
int main()
{ 
int n,count=0;
//to check if n is prime or composite 
printf("enter a number   ");
scanf("%d",&n);
for(int i=1;i<=n; i++){
if(n%i==0)
count=count+1;
}
if( count==2)
printf("prime");
else 
printf("composite");
return 0;
}


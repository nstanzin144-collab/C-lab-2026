#include<stdio.h>
int main(){

int sum=0;

int i,N;

printf("Enter the value of N= ");

scanf("%d",&N);

if (N%2==0)

for(i=0;i<=N; i=i+2)
{
 sum=sum+i;
}

else
for(i=1;i<=N;i=i+2)
sum=sum+i;

printf("%d", sum);
return 0 ;
}
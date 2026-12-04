#include<stdio.h>
int main(){
	int a[10], b[10],c[10];
	int i,j;
	printf("enter the elements of 1st array : ");
	for(i=0;i<10;i++)
	{
	scanf("%d", &a[i]);
	}
	printf("enter the elements of 2nd array : ");
	for(i=0;i<10;i++)
	{
	scanf("%d", &b[i]);
	}
	for(i=0;i<10;i++)
	{
	printf("sum is %d\n",a[i]+b[i]);
	}
	return 0;
	}
	
	
#include<stdio.h>
int main(){
	int temp,a[10], b[10];
	int i,j;
	//swap two array elements
	printf("Before swapping\n");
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
	temp=a[i];
	a[i]=b[i];
	b[i]=temp;
	}
	printf("after swapping ");
		printf("enter the elements of 1st array : ");
	for(i=0;i<10;i++)
	{
	printf("%d ",a[i]);
	}
	printf("\n");
	printf("enter the elements of 2nd array : ");
	for(i=0;i<10;i++)
	{
		printf("%d ",b[i]);
	
	}
	return 0;
}
#include<stdio.h>
int main(){
	int a[10];
	int i;
int count=0, track=0;
	printf("enter the elements of the  array : ");
	for(i=0;i<10;i++)
	{
	scanf("%d", &a[i]);
	}
	for(i=0;i<10;i++)
	{
		if(a[i]%2==0)
		{
		count=count+1;
		}
		else 
		track=track+1;
	}
	printf("number of even numbers is %d\n",count);
	printf("number of odd numbers is %d", track);
		return 0;
}
#include<stdio.h>
int main(){
	int a[10];
	int i;
int count=0,list=0, track=0;
	printf("enter the elements of the  array : ");
	for(i=0;i<10;i++)
	{
	scanf("%d", &a[i]);
	}
	for(i=0;i<10;i++)
	{ if (a[i]>0)
	count=count+1;
	else if (a[i]<0) 
	list=list+1;
	else 
	track=track+1;
	}
	printf("Number of positive values in the array is %d", count);
	printf("\n Number of negative values in the array is %d\n", list);
	printf("Number of zero(s) in the array is %d", track);
	return 0;
}
	
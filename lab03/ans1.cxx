#include<stdio.h>
int main(){
	int i,j,max,max2;
	int arr[10];
	for(i=0;i<10;i++)
	scanf("%d", &arr[i]);
	max=arr[0];
	for (i=0;i<10;i++)
{
		if ( arr[i]>max)
		max=arr[i];
}

	printf("first max is %d\n ", max);
	max2=arr[0];
	for (j=0;j<10;j++)
{
		if ( arr[j]>max2 && arr[j]<max)
		max2=arr[j];
}

	printf("\n second max is %d", max2);
	

	return 0;
}
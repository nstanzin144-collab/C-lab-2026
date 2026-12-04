#include<stdio.h>
void swap (int *a, int *b)
{
int temp;
temp=*a;
*a=*b;
*b=temp;
}

int main(){
	int a=10;
	int b=5;
	printf("before swap\n");
	printf("a is %d and b is %d  ", a,b);
	swap (& a, & b);

	printf("after swap\n");
	printf("a is %d and b is %d  ", a,b);
	return 0;
}


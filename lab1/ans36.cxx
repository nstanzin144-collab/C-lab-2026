#include <stdio.h>
int main()
{
	int sum, N;
	int count=1;
	printf("Enter the value of odd num N=  \n");
	scanf("%d", &N);
	for(count=1; count<=N; count=count+2)
	{
	printf("%d,", count);
	}
return 0; 
}
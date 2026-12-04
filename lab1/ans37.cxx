#include <stdio.h>
int main()
{
	int sum, N;
	int count=2;
	printf("Enter the value of even num N=  \n");
	scanf("%d", &N);
	for(count=2; count<=N; count=count+2)
	{
	printf("%d,", count);
	}
return 0; 
}
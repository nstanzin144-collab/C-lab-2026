#include<stdio.h>
int main ()
{
	//ans11
	int H,M,S;
	printf("Enter the value of time in seconds= ");
	scanf("%d", &S);
	H=S/3600;
	M=(S%3600)/60;
	S=(S%3600)%60;
	printf ("value of time in hours= %d\n",H);
		printf ("value of time in minutes=%d\n",M);
			printf ("The value of time in seconds =%d\n",S);
	return 0;
}
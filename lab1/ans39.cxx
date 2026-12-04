#include<stdio.h>
int main(){
	float fact=1;
	int n,i;
	int sum=0;
	//factorial series
	printf("Enter the number:");
	scanf("%d",&n);
	for(i=1;i<=n;i=i+1){
	if(i<n)
printf("%d/%d! + ", i,i);
else 
printf("%d/%d! ", i,i); 
	
	}

return 0;
}
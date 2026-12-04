#include<stdio.h>

void copyarr( int *p1, int *p2, int n)
{
int j=0;
while(j<n){
*p2=*p1;
p1++;
p2++;
j++;
} 
}
int main(){
    int n;
    int i;
    printf("enter the number of elements ");
    scanf("%d",&n);
int arr1[n];
int arr2[n];
int*p1=arr1;
int*p2=arr2;
for( i=0;i<n;i++) //read inputs from the user
scanf("%d",&arr1[i]);
copyarr(p1,p2, n);//calling the function
printf("elements of array 2 are ");
for(i=n-1;i>=0;i--) //print copied array
printf("%d ", arr2[i]);
return 0;
}
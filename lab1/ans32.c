#include<stdio.h>
int main(){
    int n;
    printf("enter n");
    scanf("%d", &n);
    int arr[n];
     printf("enter array elements");
    for(int i=0; i<n;i++)
    scanf("%d", &arr[i]);
    //find max and second max
   int max=arr[0];
    for(int i=0;i<n;i++)
{
    if(arr[i]>max)
    max=arr[i];
}
printf("maximum is %d\n", max);
int secmax=arr[0];

    for(int i=0;i<n;i++)
{
    if(arr[i]>secmax && arr[i]<max)
    secmax=arr[i];
}
printf("second maximum is %d", secmax);
return 0;

}
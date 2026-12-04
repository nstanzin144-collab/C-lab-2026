#include<stdio.h>
int main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
   int *ptr;
   int i;
   //find maximum
   printf("array elements are");
   for(i=0;i<10;i++)
   printf("%d ",arr[i]);
   int max;
ptr=arr;
max=*ptr;
   for(i=1;i<10;i++)
   {
    if(*(ptr+i)>max)
    max=*(ptr+i);
   }
printf("\n maximum of all the numbers entered is %d",max);
    return 0;
}
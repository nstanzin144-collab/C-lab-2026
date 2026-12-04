#include<stdio.h>
int main()
{
    int temp,min,i,j;

    int arr[10];
    int key;
   
      for(i=0;i<10;i++)
    { scanf("%d",&arr[i]);
    }
     for(i=0;i<10;i++)
     {
     min=i;
     for(j=i+1;j<10;j++)
     {
        if ( arr[j]<arr[min])
        min=j;
        
     }
    //swap
    temp=arr[i];
    arr[i]=arr[min];
    arr[min]=temp;
     }
     for(i=0; i<10; i++)
     printf("%d ", arr[i]);
return 0;
     }


    
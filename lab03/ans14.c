#include<stdio.h>
int main()
{
    int count=0;

    int arr[10];
    int key;
    int i;
      for(i=0;i<10;i++)
    { scanf("%d",&arr[i]);
    }
    printf("enter key");
    scanf("%d", &key);
    
    for(i=0;i<10;i++)
    {
        if (arr[i]==key)
        count=count+1;
    }
    printf("occurence of the key is %d", count);
    return 0;
}
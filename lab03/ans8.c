#include<stdio.h>
int main() {
    int i,j,a[3][3];
  
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
    scanf("%d", &a[i][j]);
    }
    for(i=0;i<3;i++)
    {
        int sum=0;
        for(j=0;j<3;j++)
       {
        sum=sum+a[i][j];
       }
       printf("sum of the rows is %d\n",sum);
    }
    return 0;
}
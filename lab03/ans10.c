#include<stdio.h>
int main() {
    int i,j,a[3][3],b[3][3], c[3][3];
  int sum=0;
  printf("first array");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
    scanf("%d", &a[i][j]);
    }
    printf("second array");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
    scanf("%d", &b[i][j]);
    }
       for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
    c[i][j]=a[i][j]+b[i][j];
    }
    // third array
    printf("third array\n ");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)

    printf("%d ", c[i][j]);
    }
    return 0;
}
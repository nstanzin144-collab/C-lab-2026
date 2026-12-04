#include<stdio.h>
int main() {
    int i,j,a[3][3];
    int max =a[0][0];
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
    scanf("%d", &a[i][j]);
}
max=a[0][0];
 for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        if(a[i][j]>a[0][0])
        max=a[i][j];
    }
    printf("max is %d\n ", max);
    int secmax=a[0][0];
 for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        if(a[i][j]>a[0][0]&& a[i][j]<max)
        secmax=a[i][j];
    }
    printf("second max is %d", secmax);
return 0;
}

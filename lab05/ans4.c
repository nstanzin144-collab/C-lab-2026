#include<stdio.h>

int squarecalc( int *p1)
{
int square=0;
    square=*p1 * *p1;
    return square;
}

int cubecalc( int *p1)
{
int cube=0;
    cube=*p1 * *p1 * *p1;
    return cube;
}

int main(){
    int n;
    printf("enter the number  ");
    scanf("%d",&n);
    int square= squarecalc(&n);
    printf("square of the number is %d\n",square);
    int cube= cubecalc(&n);
    printf("cube of the number is %d",cube);
    return 0;
}
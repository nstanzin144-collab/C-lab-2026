#include<stdio.h>
int main()
{  
int u;
float Total;
printf("enter units consumed= ");
scanf("%d",&u);
if(u>=0 && u<200)
Total= u*0.50;
else if (u>=210 && u<=400)
Total=100.0+((u-200)*0.65);
else if (u>=401 && u<= 600)
Total=230.0+ (u-400)*(0.80);
else 
Total=425.0+ (u-600)*(1.25);
printf("amount to be paid is %.2f",Total);
return 0;
}

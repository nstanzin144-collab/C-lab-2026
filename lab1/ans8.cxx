#include<stdio.h>
 int main(){
int D,H,M, seconds;

 long int T=31558150;
// CONVERT this to number of days, hours and minutes

//1 DAY 24*60*60

D=T/86400;
 printf("in days= %ld\n",D);

 H=(T%86400)/3600;

 printf("in hours= %d\n",H);  M=(T%86400)%3600/60;
printf("in minutes= %d\n", M);
  return 0;

}
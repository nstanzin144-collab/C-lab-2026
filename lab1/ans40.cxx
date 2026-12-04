#include<stdio.h>
int main(){
int i,sum=0;
while(1)
{ printf ("enter numbers ");
scanf("%d",&i);
if (i<0)
{ printf("no negative number allowed\n");
break;
}
else
sum=sum+i;
}
printf("sum is %d", sum);
return 0;
}
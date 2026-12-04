#include<stdio.h>
int main(){
int a,b;
char op;
printf("Enter the operator \n");
scanf("%c", &op);

printf("Enter the value of a= \n");
scanf("%d", &a);

printf("Enter the value of b = \n");
scanf("%d", &b);

switch (op) {

case '+':

printf("%d+%d=%d", a,b,a+b);

break;
case '-':
printf("%d-%d=%d", a,b,a-b);
break;
case '*':
printf("%d*%d=%d", a, b,a*b);
break;
case '/':
if(b!=0) {
printf("%d/%d=%d", a,b,a/b);
}
else if (b==0)
{
	printf("division by zero is invalid ");
}

break;
}
return 0;
}
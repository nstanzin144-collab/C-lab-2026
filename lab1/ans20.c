#include<stdio.h>
int main(){
float a,b;
char op;
printf("Enter the operator \n");
scanf("%c", &op);

printf("Enter the value of a= \n");
scanf("%f", &a);

printf("Enter the value of b = \n");
scanf("%f", &b);

switch (op) {

case '+':

printf("%f+%f=%f", a,b,a+b);
break;
case '-':
printf("%f-%f=%f", a,b,a-b);
break;
case '*':
printf("%f*%f=%f", a, b,a*b);
break;
case '/':
if(b!=0) {
printf("%f/%f=%f", a,b,a/b);
}
else if (b==0)
{
	printf("division by zero is invalid ");
}

break;
}
return 0;
}
#include <stdio.h>

int main(){

//to read the marks in five subjects and print division

 float s1, s2,s3, s4, s5, marks, percentage;

printf("The marks in first subject= ");
 scanf("%f", &s1);
 printf("The marks in second subject=");
 scanf("%f", &s2);

printf("The marks in third subject= ");
scanf("%f", &s3);
printf("The marks in fourth subject=");

scanf("%f", &s4);

 printf("The marks in fifth subject= ");

scanf("%f", &s5);

marks= s1+s2+53+s4+s5;

 printf("TOTAL MARKS= %f\n", marks);

percentage =marks/5;

printf("PERCENTAGE= %f\n", percentage);

if (percentage>=70)
printf("division A");

else if (percentage>=50)
 printf("division B");


else if (percentage>=40)
printf("division c"); 

else {

printf("failed");

} return 0;
}
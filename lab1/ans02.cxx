#include<stdio.h>
int main()
{
	float s1,s2,s3,s4,s5, Total, Percentage;

printf("Marks in subject1 \n");
scanf ("%f",&s1);
printf("Marks in subject2 \n");
scanf("%f",&s2);
printf("Marks in subject3 \n");
scanf("%f",&s3);
printf("Marks in subject4 \n");
scanf("%f",&s4);
printf("Marks in subject5 \n");
scanf("%f",&s5);

Total=s1+s2+s3+s4+s5;
  printf("total marks is %f\n",Total);
  Percentage=Total/5.0;
  printf("percentage is %f", Percentage);
  return 0; 
 
}
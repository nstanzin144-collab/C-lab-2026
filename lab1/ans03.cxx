#include<stdio.h>
int main (){
	long int basic_salary, HRA, others,bonuses;
	long int gross_salary;
	printf("enter basic salary= \n");
	scanf("%lu",&basic_salary);
	printf("enter HRA= \n");
	scanf("%lu",&HRA);
	printf("enter other = \n");
	scanf("%lu",&others);
	printf("enter bonuses= \n");
	scanf("%ld",&bonuses);
	gross_salary= basic_salary+HRA +others +bonuses;
	printf("gross salary= %ld", gross_salary);
	return 0;
}
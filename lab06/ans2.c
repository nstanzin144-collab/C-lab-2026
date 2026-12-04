#include <stdio.h>
struct Student
{
int roll;
char name[50];
float marks;
};
int main()
{
FILE *fp;
struct Student s;
int n, i;
fp = fopen("SVNITSTUDENT.JAVA", "w");
printf("Enter number of students: ");
scanf("%d", &n);
for (i = 0; i < n; i++)
{
printf("Enter roll number, name and marks: ");
scanf("%d %s %f", &s.roll, s.name, &s.marks);
fprintf(fp, "%d %s %.2f\n", s.roll, s.name, s.marks);
}
fclose(fp);
printf("Student details saved successfully");
return 0;
}
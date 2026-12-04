#include <stdio.h>

int main()
{
FILE *fp;
int roll;
char name[50];
float marks;
fp = fopen("SVNITSTUDENT.DAT", "a");
if (fp == NULL)
 {
    printf("File cannot be opened");
        return 0;
    }

    printf("Enter roll number, name and marks: ");
    scanf("%d %s %f", &roll, name, &marks);

    fprintf(fp, "%d %s %.2f\n", roll, name, marks);

    fclose(fp);

    printf("Information added successfully");

    return 0;
}
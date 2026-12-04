#include<stdio.h>
struct student {
    int rollno;
    char name[50];
    int marks;
};

int main() {
    struct student s[10];
    int i;
    for(i = 0; i < 10; i++) {
printf("\nEnter details of student %d\n", i+1);
 printf("Enter roll number: ");
scanf("%d", &s[i].rollno);
printf("Enter name: ");
scanf("%s", s[i].name);
printf("Enter marks: ");
scanf("%d", &s[i].marks);
    }
    printf("Students who scored above 500 marks:\n");
for(i = 0; i < 10; i++) {
if(s[i].marks > 500) {
printf("\nRoll Number: %d", s[i].rollno);
printf("\nName: %s", s[i].name);
 printf("\nMarks: %d\n", s[i].marks);
}
}
return 0;
}

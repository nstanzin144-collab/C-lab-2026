#include <stdio.h>
struct employee
{
int number;
char name[50];
float pay;
};
int main()
{
struct employee e[50], *p;
int n, i;
p = e;
printf("Enter number of employees: ");
scanf("%d", &n);
for(i = 0; i < n; i++)
 {
printf("Enter employee number, name and pay:\n");
scanf("%d %s %f", &(p+i)->number,
(p+i)->name, &(p+i)->pay);
}
printf("Employee Details:\n");
for(i = 0; i < n; i++)
    {
printf("\nNumber: %d", (p+i)->number);
printf("\nName: %s", (p+i)->name);
printf("\nBasic Pay: %.2f\n", (p+i)->pay);
}
return 0;
}
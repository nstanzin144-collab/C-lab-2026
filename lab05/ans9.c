
#include <stdio.h>
#include <string.h>
int main()
{
char str[50][100];
char *ptr[50];
char *temp;
int n, i, j;
printf("Enter number of strings: ");
scanf("%d", &n);
printf("Enter %d strings:\n", n);
for(i = 0; i < n; i++)
{
scanf("%99s", str[i]);
ptr[i] = str[i];
}
// Sorting strings using pointers
for(i = 0; i < n - 1; i++)
{
for(j = 0; j < n - i - 1; j++)
{
if(strcmp(ptr[j], ptr[j + 1]) > 0)
{
temp = ptr[j];
ptr[j] = ptr[j + 1];
ptr[j + 1] = temp;
}
}
}
printf("\nStrings in ascending order:\n");
for(i = 0; i < n; i++)
{
printf("%s\n", ptr[i]);
}

return 0;
}

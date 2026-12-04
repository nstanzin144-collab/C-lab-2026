#include <stdio.h>
enum Color
{
    RED = 1,
    GREEN,
    BLUE,
    YELLOW
};
int main()
{
enum Color c;
printf("1. RED\n");
printf("2. GREEN\n");
printf("3. BLUE\n");
scanf("%d", &c);
switch (c)
{
case RED:
printf("#FF0000");
break;
case GREEN:
printf("#00FF00");
break;
case BLUE:
 printf("#0000FF");
 break;
 case YELLOW:
printf("#FFFF00");
break;
default:
 printf("Invalid choice");
    }
    return 0;
}
#include <stdio.h>
int main() {
int n, copy, remainder, sum = 0;
printf("Enter a number: ");
scanf("%d", &n);
copy = n;
while (copy != 0) {
remainder = copy % 10; 
sum=sum + remainder * remainder * remainder; 
copy /= 10; 
}
if (sum == n) {
printf("%d is an Armstrong number.", n);
} else {
printf("%d is not an Armstrong number.", n);
}
return 0;
}

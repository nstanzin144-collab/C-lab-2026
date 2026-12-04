
	#include <stdio.h>

int main() {
    int n;
    int i = 2; 
    int isPrime = 1; 

 
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    
    if (n <= 1) {
        isPrime = 0;
    } else {
      
        while (i * i <= n) {
            
            
            if (n % i == 0) {
                isPrime = 0; 
                break;       
            }
            
            i++; 
        }
    }

    
    if (isPrime == 1) {
        printf("%d is a PRIME number.\n", n);
    } else {
        printf("%d is NOT a PRIME number.\n", n);
    }

    return 0;
}
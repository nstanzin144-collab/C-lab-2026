#include <stdio.h>

int main() {
    int s;
    float c = 0; // Initialize c to 0

    printf("enter the sales: ");
    scanf("%d", &s);

    if (s <= 500) {
        c = (5.0 / 100) * s; // Uses 5.0 to avoid integer division
    } 
    else if (s > 500 && s <= 2000) {
        c = 35 + (10.0 / 100) * (s - 500); // 10% of amount ABOVE 500
    } 
    else if (s > 2000 && s <= 5000) {
        c = 185 + (12.0 / 100) * (s - 2000); // 12% of amount ABOVE 2000
    } 
    else {
        c = (12.5 / 100) * s; // 12.5% of total sales
    }

    // Single print statement at the end to show the final result
    printf("Commission is: %f\n", c);

    return 0;
}

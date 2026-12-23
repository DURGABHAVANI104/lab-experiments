#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a number : ");
    scanf("%d", &n);

    // Factorials are not defined for negative numbers
    if (n < 0) {
        printf("Error! Factorial of a negative number doesn't exist.\n");
    } else {
        for (i = 1; i <= n; ++i) {
            factorial *= i; // Multiplies factorial by i in each step
        }
        printf("Factorial of %d = %llu\n", n, factorial);
    }

    return 0;
}

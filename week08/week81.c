#include <stdio.h>

// 1. Function Declaration
int fibonacci(int n);

int main() {
    int terms, i;

    printf("Enter the number of terms: ");
    scanf("%d", &terms);

    if (terms <= 0) {
        printf("Please enter a positive integer.\n");
    } else {
        printf("Fibonacci Series: ");
        for (i = 0; i < terms; i++) {
            // 2. Function Calling inside loop to print each term
            printf("%d ", fibonacci(i));
        }
        printf("\n");
    }

    return 0;
}

// 3. Recursive Function Definition
int fibonacci(int n) {
    if (n == 0) {
        return 0; // Base case 1
    } else if (n == 1) {
        return 1; // Base case 2
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2); // Recursive call
    }
}

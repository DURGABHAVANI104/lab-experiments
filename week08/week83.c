#include <stdio.h>

// 1. Function Declaration
unsigned long long factorial(int n);

int main() {
    int num;
    unsigned long long result;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Error! Factorial of a negative number doesn't exist.\n");
    } else {
        // 2. Function Calling
        result = factorial(num);
        printf("Factorial of %d = %llu\n", num, result);
    }

    return 0;
}

// 3. Recursive Function Definition
unsigned long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1; // Base case: 0! = 1 and 1! = 1
    } else {
        return n * factorial(n - 1); // Recursive call
    }
}

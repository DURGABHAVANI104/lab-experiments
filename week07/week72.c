#include <stdio.h>

// 1. Function Declaration (Prototype)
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

// 3. Function Definition
unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    int i;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

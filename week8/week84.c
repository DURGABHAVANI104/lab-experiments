#include <stdio.h>

// 1. Function Declaration
int sum_of_series(int n);

int main() {
    int num, result;

    printf("Enter a positive integer (n): ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
    } else {
        // 2. Function Calling
        result = sum_of_series(num);
        printf("Sum of series 1 + 2 + ... + %d = %d\n", num, result);
    }

    return 0;
}

// 3. Recursive Function Definition
int sum_of_series(int n) {
    if (n == 1) {
        return 1; // Base case: stop when n reaches 1
    } else {
        return n + sum_of_series(n - 1); // Recursive call
    }
}

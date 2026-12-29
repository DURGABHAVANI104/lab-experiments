#include <stdio.h>

// 1. Function Declaration
int find_lcm(int a, int b);

int main() {
    int num1, num2, lcm;

    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 <= 0 || num2 <= 0) {
        printf("Please enter positive integers only.\n");
    } else {
        // Ensure the larger number is passed first for faster steps
        if (num1 > num2) {
            lcm = find_lcm(num1, num2);
        } else {
            lcm = find_lcm(num2, num1);
        }
        printf("LCM of %d and %d = %d\n", num1, num2, lcm);
    }

    return 0;
}

// 2. Recursive Function Definition
int find_lcm(int a, int b) {
    static int multiple = 0;

    // Increment multiple by adding the larger number (a)
    multiple = multiple + a;

    // Base case: if multiple is divisible by both a and b, return it
    if ((multiple % a == 0) && (multiple % b == 0)) {
        return multiple;
    } else {
        // Recursive call
        return find_lcm(a, b);
    }
}

#include <stdio.h>

long long factorial(int num) {
    long long fact = 1;
    int i;
    for (i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

long long calculate_nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r;
    long long result;

    printf("Enter the value of n and r: ");
    scanf("%d %d", &n, &r);

    if (n < r || n < 0 || r < 0) {
        printf("Invalid input! Ensure n >= r >= 0.\n");
    } else {
        result = calculate_nCr(n, r);
        printf("%dC%d = %lld\n", n, r, result);
    }

    return 0;
}

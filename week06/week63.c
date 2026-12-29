#include <stdio.h>

int main() {
    int n, original, reversed = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &n);

    original = n; // Store the original number to compare later

    // Negative numbers are generally not considered palindromes
    if (n < 0) {
        printf("%d is not a palindrome.\n", original);
        return 0;
    }

    // Reverse the number
    while (n != 0) {
        remainder = n % 10;                 // Extract the last digit
        reversed = reversed * 10 + remainder; // Append digit to reversed number
        n /= 10;                            // Remove the last digit from n
    }

    // Check if the original and reversed numbers match
    if (original == reversed) {
        printf("%d is a palindrome.\n", original);
    } else {
        printf("%d is not a palindrome.\n", original);
    }

    return 0;
}

/*
 * Experiment 15: Fibonacci Series Using Recursion
 * Category  : Recursion
 * Complexity: Time O(2^n), Space O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 15_fibonacci_recursion 15_fibonacci_recursion.c
 * Run     : ./15_fibonacci_recursion
 */

#include <stdio.h>

long long fibonacci(int n)
{
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
    int n;
    printf("Enter number of Fibonacci terms: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Invalid number of terms.\n");
        return 0;
    }
    for (int i = 0; i < n; i++)
        printf("Fibonacci of %d is: %lld\n", i, fibonacci(i));
    return 0;
}

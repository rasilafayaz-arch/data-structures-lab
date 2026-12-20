/*
 * Experiment 16: Factorial Using Recursion
 * Category  : Recursion
 * Complexity: Time O(n), Space O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 16_factorial_recursion 16_factorial_recursion.c
 * Run     : ./16_factorial_recursion
 */

#include <stdio.h>

long long factorial(int n)
{
    if (n == 0) return 1;
    return n * factorial(n - 1);
}

int main(void)
{
    int n;
    printf("Calculate factorial of: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial is not defined for negative integers.\n");
        return 0;
    }
    if (n > 20) {
        printf("Result overflows long long (max supported n is 20).\n");
        return 0;
    }
    printf("Factorial of %d is: %lld\n", n, factorial(n));
    return 0;
}

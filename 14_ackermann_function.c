/*
 * Experiment 14: Ackermann Function Using Recursion
 * Category  : Recursion
 * Complexity: Grows faster than any primitive recursive function
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 14_ackermann_function 14_ackermann_function.c
 * Run     : ./14_ackermann_function
 */

#include <stdio.h>

long long ackermann(unsigned int m, unsigned int n)
{
    if (m == 0) return (long long)n + 1;
    if (n == 0) return ackermann(m - 1, 1);
    return ackermann(m - 1, (unsigned int)ackermann(m, n - 1));
}

int main(void)
{
    unsigned int m, n;
    printf("Input the non-negative values of m and n: ");
    if (scanf("%u %u", &m, &n) != 2) return 1;
    /* Warning: values grow explosively; keep m <= 3 and n small. */
    printf("Value of A(%u,%u) is %lld\n", m, n, ackermann(m, n));
    return 0;
}

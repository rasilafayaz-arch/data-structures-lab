/*
 * Experiment 9: Indirect Recursion
 * Category  : Recursion
 * Complexity: Depth O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 09_indirect_recursion 09_indirect_recursion.c
 * Run     : ./09_indirect_recursion
 */

#include <stdio.h>

/* Prototypes are required because f and g call each other. */
int f(int n);
int g(int n);

int f(int n)
{
    if (n <= 0)
        return 1;
    int result = n * g(n - 1);
    printf("We are in f(n) and value of x is %d\n", result);
    return result;
}

int g(int n)
{
    if (n <= 0)
        return 0;
    int result = n - f(n - 2);
    printf("We are in g(n) and value of x is %d\n", result);
    return result;
}

int main(void)
{
    int input;
    printf("Enter the value of n: ");
    scanf("%d", &input);
    if (input < 0) {
        printf("n must be non-negative\n");
        return 0;
    }
    int answer = f(input);
    printf("The final return value of f(%d) is %d\n", input, answer);
    return 0;
}

/*
 * Experiment 21: Linear Search
 * Category  : Searching
 * Complexity: Time O(n), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 21_linear_search 21_linear_search.c
 * Run     : ./21_linear_search
 */

#include <stdio.h>

int linearSearch(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;
    return -1;
}

int main(void)
{
    int n, key, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid number of elements.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = linearSearch(arr, n, key);
    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");
    return 0;
}

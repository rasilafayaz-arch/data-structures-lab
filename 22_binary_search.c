/*
 * Experiment 22: Binary Search
 * Category  : Searching
 * Complexity: Time O(log n), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 22_binary_search 22_binary_search.c
 * Run     : ./22_binary_search
 */

#include <stdio.h>

int bin_search(int arr[], int n, int key)
{
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main(void)
{
    int n, key, result;

    printf("Enter number of elements (in sorted order): ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid number of elements.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d sorted elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = bin_search(arr, n, key);
    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");
    return 0;
}

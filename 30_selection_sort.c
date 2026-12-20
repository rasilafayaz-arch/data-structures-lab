/*
 * Experiment 30: Selection Sort
 * Category  : Sorting
 * Complexity: Time O(n^2), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 30_selection_sort 30_selection_sort.c
 * Run     : ./30_selection_sort
 */

#include <stdio.h>
#define MAX 100

void print_array(int arr[], int n)
{
    printf("Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void selection_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min_index])
                min_index = j;
        int temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
}

int main(void)
{
    int arr[MAX], n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Invalid number of elements.\n");
        return 0;
    }
    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    selection_sort(arr, n);
    print_array(arr, n);
    return 0;
}

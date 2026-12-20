/*
 * Experiment 32: Quick Sort
 * Category  : Sorting
 * Complexity: Average O(n log n), worst O(n^2), Space O(log n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 32_quick_sort 32_quick_sort.c
 * Run     : ./32_quick_sort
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

int partition_array(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

void quick_sort(int arr[], int low, int high)
{
    if (low < high) {
        int p = partition_array(arr, low, high);
        quick_sort(arr, low, p - 1);
        quick_sort(arr, p + 1, high);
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
    quick_sort(arr, 0, n - 1);
    print_array(arr, n);
    return 0;
}

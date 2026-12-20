/*
 * Experiment 31: Insertion Sort
 * Category  : Sorting
 * Complexity: Time O(n^2) worst, O(n) best, Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 31_insertion_sort 31_insertion_sort.c
 * Run     : ./31_insertion_sort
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

void insertion_sort(int arr[], int n)
{
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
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
    insertion_sort(arr, n);
    print_array(arr, n);
    return 0;
}

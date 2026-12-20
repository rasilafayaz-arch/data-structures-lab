/*
 * Experiment 34: Shell Sort
 * Category  : Sorting
 * Complexity: Depends on gap sequence; O(n^2) for n/2 halving, Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 34_shell_sort 34_shell_sort.c
 * Run     : ./34_shell_sort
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

void shell_sort(int arr[], int n)
{
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j = i;
            while (j >= gap && arr[j - gap] > temp) {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = temp;
        }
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
    shell_sort(arr, n);
    print_array(arr, n);
    return 0;
}

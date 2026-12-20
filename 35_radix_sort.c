/*
 * Experiment 35: Radix Sort
 * Category  : Sorting
 * Complexity: Time O(d*(n+b)), Space O(n+b)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 35_radix_sort 35_radix_sort.c
 * Run     : ./35_radix_sort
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

int get_max(int arr[], int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max) max = arr[i];
    return max;
}

void counting_sort(int arr[], int n, long exp)
{
    int output[n];
    int count[10] = {0};

    for (int i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;
    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];
    for (int i = n - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }
    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

void radix_sort(int arr[], int n)
{
    int max = get_max(arr, n);
    for (long exp = 1; max / exp > 0; exp *= 10)
        counting_sort(arr, n, exp);
}

int main(void)
{
    int arr[MAX], n;
    printf("Enter number of non-negative elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Invalid number of elements.\n");
        return 0;
    }
    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] < 0) {
            printf("Radix sort code accepts non-negative integers only.\n");
            return 0;
        }
    }
    radix_sort(arr, n);
    print_array(arr, n);
    return 0;
}

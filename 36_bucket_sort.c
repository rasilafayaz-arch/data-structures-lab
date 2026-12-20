/*
 * Experiment 36: Bucket Sort
 * Category  : Sorting
 * Complexity: Time O(n + k), Space O(k)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 36_bucket_sort 36_bucket_sort.c
 * Run     : ./36_bucket_sort
 */

#include <stdio.h>
#define MAX 100
#define BUCKET_MAX 100

void print_array(int arr[], int n)
{
    printf("Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

/* Returns 0 on success, -1 if a value lies outside 0..BUCKET_MAX. */
int bucket_sort(int arr[], int n)
{
    int bucket[BUCKET_MAX + 1] = {0};

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0 || arr[i] > BUCKET_MAX) {
            printf("Bucket sort code accepts values from 0 to %d only.\n", BUCKET_MAX);
            return -1;
        }
        bucket[arr[i]]++;
    }

    int index = 0;
    for (int value = 0; value <= BUCKET_MAX; value++)
        for (int count = 0; count < bucket[value]; count++)
            arr[index++] = value;
    return 0;
}

int main(void)
{
    int arr[MAX], n;
    printf("Enter number of elements (values 0-%d): ", BUCKET_MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Invalid number of elements.\n");
        return 0;
    }
    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    if (bucket_sort(arr, n) == 0)
        print_array(arr, n);
    return 0;
}

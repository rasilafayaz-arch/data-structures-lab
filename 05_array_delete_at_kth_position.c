/*
 * Experiment 5: Deletion at the K-th Position of an Array
 * Category  : Arrays & Strings
 * Complexity: Time O(n), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 05_array_delete_at_kth_position 05_array_delete_at_kth_position.c
 * Run     : ./05_array_delete_at_kth_position
 */

#include <stdio.h>

int main(void)
{
    int array[10];
    int count, k;

    printf("Number of elements to input\n");
    scanf("%d", &count);
    if (count < 1 || count > 10) {
        printf("Invalid number of elements\n");
        return 0;
    }

    printf("Enter the elements of the array\n");
    for (int i = 0; i < count; i++)
        scanf("%d", &array[i]);

    printf("Which position needs to be deleted? ");
    scanf("%d", &k);
    if (k < 1 || k > count) {
        printf("Invalid position\n");
        return 0;
    }

    for (int i = k - 1; i < count - 1; i++)
        array[i] = array[i + 1];
    count--;

    for (int i = 0; i < count; i++)
        printf("%d\t", array[i]);
    printf("\n");
    return 0;
}

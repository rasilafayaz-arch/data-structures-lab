/*
 * Experiment 10: Deletion at the Beginning of an Array
 * Category  : Arrays & Strings
 * Complexity: Time O(n), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 10_array_delete_at_beginning 10_array_delete_at_beginning.c
 * Run     : ./10_array_delete_at_beginning
 */

#include <stdio.h>
#define size 10

int main(void)
{
    int array[size], target;

    printf("Input the number of elements to be added to the array: ");
    scanf("%d", &target);
    if (target < 1 || target > size) {
        printf("Invalid size\n");
        return 0;
    }

    printf("Input the elements of the array:\n");
    for (int i = 0; i < target; i++)
        scanf("%d", &array[i]);

    if (target > 1) {
        for (int i = 0; i < target - 1; i++)
            array[i] = array[i + 1];
        target--;

        for (int i = 0; i < target; i++)
            printf("%d\t", array[i]);
        printf("\n");
    } else {
        printf("Not enough elements to delete\n");
    }
    return 0;
}

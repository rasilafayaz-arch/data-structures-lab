/*
 * Experiment 3: Deletion at the End of an Array
 * Category  : Arrays & Strings
 * Complexity: Time O(1), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 03_array_delete_at_end 03_array_delete_at_end.c
 * Run     : ./03_array_delete_at_end
 */

#include <stdio.h>

int main(void)
{
    int array[10];
    int size;

    printf("Input the number of elements in the array\n");
    scanf("%d", &size);
    if (size <= 0 || size > 10) {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter the elements of the array\n");
    for (int i = 0; i < size; i++)
        scanf("%d", &array[i]);

    size--; /* logical deletion of the last element */

    printf("New array is: ");
    for (int i = 0; i < size; i++)
        printf("%d\t", array[i]);
    printf("\n");
    return 0;
}

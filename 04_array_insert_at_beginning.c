/*
 * Experiment 4: Insertion at the Beginning of an Array
 * Category  : Arrays & Strings
 * Complexity: Time O(n), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 04_array_insert_at_beginning 04_array_insert_at_beginning.c
 * Run     : ./04_array_insert_at_beginning
 */

#include <stdio.h>

int main(void)
{
    int array[20];
    int size;

    printf("Input the number of elements in the array\n");
    scanf("%d", &size);
    if (size < 0 || size > 20) {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter the elements of the array\n");
    for (int i = 0; i < size; i++)
        scanf("%d", &array[i]);

    if (size < 20) {
        for (int i = size - 1; i >= 0; i--)
            array[i + 1] = array[i];
        size++;

        printf("\nEnter the element to be inserted at the beginning\n");
        scanf("%d", &array[0]);

        for (int i = 0; i < size; i++)
            printf("%d\t", array[i]);
        printf("\n");
    } else {
        printf("Array full\n");
    }
    return 0;
}

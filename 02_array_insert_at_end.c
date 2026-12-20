/*
 * Experiment 2: Insertion at the End of an Array
 * Category  : Arrays & Strings
 * Complexity: Time O(1), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 02_array_insert_at_end 02_array_insert_at_end.c
 * Run     : ./02_array_insert_at_end
 */

#include <stdio.h>
#define size_arr 20

void create_array(int array[], int size)
{
    printf("Input the elements of the array:\n");
    for (int i = 0; i < size; i++)
        scanf("%d", &array[i]);
}

void display_array(int array[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d\t", array[i]);
    printf("\n");
}

void insert_end(int array[], int *size)
{
    if (*size < size_arr) {
        int end;
        printf("Enter the element to be inserted at the end: ");
        scanf("%d", &end);
        array[*size] = end;
        (*size)++;
    } else {
        printf("Array full\n");
    }
}

int main(void)
{
    int array[size_arr];
    int size;

    printf("Input the number of elements to input (max %d)\n", size_arr);
    scanf("%d", &size);
    if (size < 0 || size > size_arr) {
        printf("Invalid size\n");
        return 0;
    }

    create_array(array, size);
    display_array(array, size);
    insert_end(array, &size);
    display_array(array, size);
    return 0;
}

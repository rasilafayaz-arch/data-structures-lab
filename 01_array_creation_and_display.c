/*
 * Experiment 1: Array Creation and Display
 * Category  : Arrays & Strings
 * Complexity: Time O(n), Space O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 01_array_creation_and_display 01_array_creation_and_display.c
 * Run     : ./01_array_creation_and_display
 */

#include <stdio.h>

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
}

int main(void)
{
    int target_no;
    printf("Input the number of elements:\n");
    scanf("%d", &target_no);

    if (target_no <= 0) {
        printf("Invalid size\n");
        return 0;
    }

    int array[target_no];
    create_array(array, target_no);
    display_array(array, target_no);
    printf("\n");
    return 0;
}

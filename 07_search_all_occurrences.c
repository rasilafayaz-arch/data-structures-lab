/*
 * Experiment 7: Search for All Occurrences of a Target
 * Category  : Arrays & Strings
 * Complexity: Time O(n), Space O(k) for k matches
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 07_search_all_occurrences 07_search_all_occurrences.c
 * Run     : ./07_search_all_occurrences
 */

/* Finds every occurrence of a target and prints 1-based positions. */
#include <stdio.h>
#define size_arr 15

int main(void)
{
    int array[size_arr], size;

    printf("How many elements do you want to input (max=%d)\n", size_arr);
    scanf("%d", &size);
    if (size < 1 || size > size_arr) {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter the elements of the array\n");
    for (int i = 0; i < size; i++)
        scanf("%d", &array[i]);

    int target;
    printf("Which element do you want to find\n");
    scanf("%d", &target);

    int positions[size_arr], count = 0;
    for (int i = 0; i < size; i++)
        if (array[i] == target)
            positions[count++] = i + 1;

    if (count == 0) {
        printf("%d was not found\n", target);
        return 0;
    }

    printf("%d was found at position(s):\t", target);
    for (int j = 0; j < count; j++)
        printf("%d\t", positions[j]);
    printf("\n");
    return 0;
}

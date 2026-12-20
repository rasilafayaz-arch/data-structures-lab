/*
 * Experiment 24: Binary Tree Using Array
 * Category  : Trees
 * Complexity: Insert/Delete O(1), traversal O(MAX)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 24_binary_tree_array 24_binary_tree_array.c
 * Run     : ./24_binary_tree_array
 */

#include <stdio.h>
#define MAX 100

void init_tree(int tree_array[])
{
    for (int index = 0; index < MAX; index++)
        tree_array[index] = -1;
}

void insert_node(int tree_array[], int index, int value)
{
    if (index < 0 || index >= MAX) {
        printf("Index out of range.\n");
        return;
    }
    tree_array[index] = value;
}

void delete_node(int tree_array[], int index)
{
    if (index < 0 || index >= MAX) {
        printf("Index out of range.\n");
        return;
    }
    tree_array[index] = -1;
}

void level_order(int tree_array[])
{
    for (int index = 0; index < MAX; index++)
        if (tree_array[index] != -1)
            printf("%d ", tree_array[index]);
    printf("\n");
}

int main(void)
{
    int tree_array[MAX];
    int choice, index, value;

    init_tree(tree_array);

    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Level Order\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;

        if (choice == 1) {
            printf("Enter index: ");
            scanf("%d", &index);
            printf("Enter value (-1 is reserved for empty): ");
            scanf("%d", &value);
            insert_node(tree_array, index, value);
        } else if (choice == 2) {
            printf("Enter index: ");
            scanf("%d", &index);
            delete_node(tree_array, index);
        } else if (choice == 3) {
            level_order(tree_array);
        } else {
            break;
        }
    }
    return 0;
}

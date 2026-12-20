/*
 * Experiment 26: Binary Search Tree
 * Category  : Trees
 * Complexity: Average O(log n), worst case O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 26_binary_search_tree 26_binary_search_tree.c
 * Run     : ./26_binary_search_tree
 */

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left_child;
    struct node *right_child;
};

struct node *create_node(int value)
{
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL) return NULL;
    new_node->data = value;
    new_node->left_child = NULL;
    new_node->right_child = NULL;
    return new_node;
}

struct node *insert_bst(struct node *root, int value)
{
    if (root == NULL)
        return create_node(value);

    if (value < root->data)
        root->left_child = insert_bst(root->left_child, value);
    else if (value > root->data)
        root->right_child = insert_bst(root->right_child, value);
    /* duplicates are ignored */
    return root;
}

struct node *find_min(struct node *root)
{
    while (root->left_child != NULL)
        root = root->left_child;
    return root;
}

struct node *delete_bst(struct node *root, int value)
{
    if (root == NULL)
        return root;

    if (value < root->data) {
        root->left_child = delete_bst(root->left_child, value);
    } else if (value > root->data) {
        root->right_child = delete_bst(root->right_child, value);
    } else {
        if (root->left_child == NULL && root->right_child == NULL) {
            free(root);
            return NULL;
        } else if (root->left_child == NULL) {
            struct node *temp_node = root->right_child;
            free(root);
            return temp_node;
        } else if (root->right_child == NULL) {
            struct node *temp_node = root->left_child;
            free(root);
            return temp_node;
        }
        struct node *min_node = find_min(root->right_child);
        root->data = min_node->data;
        root->right_child = delete_bst(root->right_child, min_node->data);
    }
    return root;
}

void inorder(struct node *root)
{
    if (root == NULL) return;
    inorder(root->left_child);
    printf("%d ", root->data);
    inorder(root->right_child);
}

void free_tree(struct node *root)
{
    if (root == NULL) return;
    free_tree(root->left_child);
    free_tree(root->right_child);
    free(root);
}

int main(void)
{
    struct node *root = NULL;
    int choice, value;

    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Inorder (sorted)\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;

        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &value);
            root = insert_bst(root, value);
        } else if (choice == 2) {
            printf("Enter value: ");
            scanf("%d", &value);
            root = delete_bst(root, value);
        } else if (choice == 3) {
            inorder(root);
            printf("\n");
        } else {
            break;
        }
    }

    free_tree(root);
    return 0;
}

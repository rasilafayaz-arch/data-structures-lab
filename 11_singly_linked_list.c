/*
 * Experiment 11: Singly Linked List Operations and Sorting
 * Category  : Linked Lists
 * Complexity: Insert at head O(1), insert at end O(n), sort O(n^2)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 11_singly_linked_list 11_singly_linked_list.c
 * Run     : ./11_singly_linked_list
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct nodes {
    int data;
    struct nodes *next;
} n;

n *create_node(int data)
{
    n *p = malloc(sizeof(n));
    if (p == NULL) return NULL;
    p->data = data;
    p->next = NULL;
    return p;
}

void free_list(n *head)
{
    while (head != NULL) {
        n *temp = head;
        head = head->next;
        free(temp);
    }
}

void traverse(n *head)
{
    int i = 1;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    while (head != NULL) {
        printf("N%d: %d\n", i++, head->data);
        head = head->next;
    }
}

void insert_beginning(n **head, int data)
{
    n *p = create_node(data);
    if (p == NULL) return;
    p->next = *head;
    *head = p;
}

void insert_end(n **head, int data)
{
    n *p = create_node(data);
    if (p == NULL) return;
    if (*head == NULL) {
        *head = p;
        return;
    }
    n *temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = p;
}

void insert_after_position(n *head, int pos, int data)
{
    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }
    n *temp = head;
    for (int i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;
    if (temp == NULL) {
        printf("Position not found.\n");
        return;
    }
    n *p = create_node(data);
    if (p == NULL) return;
    p->next = temp->next;
    temp->next = p;
}

void sort_descending(n **head)
{
    for (n *i = *head; i != NULL; i = i->next)
        for (n *j = i->next; j != NULL; j = j->next)
            if (i->data < j->data) {
                int t = i->data;
                i->data = j->data;
                j->data = t;
            }
}

void sorted_insert_ascending(n **head, n *node)
{
    if (*head == NULL || (*head)->data >= node->data) {
        node->next = *head;
        *head = node;
        return;
    }
    n *temp = *head;
    while (temp->next != NULL && temp->next->data < node->data)
        temp = temp->next;
    node->next = temp->next;
    temp->next = node;
}

void insertion_sort(n **head)
{
    n *current = *head;
    n *sorted = NULL;
    while (current != NULL) {
        n *next = current->next;
        current->next = NULL;
        sorted_insert_ascending(&sorted, current);
        current = next;
    }
    *head = sorted;
}

int main(void)
{
    n *head = NULL;
    int operation;

    do {
        printf("\n1] Create a node\n2] Create multiple nodes\n3] Traverse\n4] Insert\n"
               "5] Sort descending\n6] Sort ascending (Insertion Sort)\n0] Exit\nEnter choice: ");
        if (scanf("%d", &operation) != 1) break;

        switch (operation) {
        case 1: {
            int data;
            printf("Enter data: ");
            scanf("%d", &data);
            insert_end(&head, data);
            break;
        }
        case 2: {
            int num;
            printf("How many nodes? ");
            scanf("%d", &num);
            if (num < 0) {
                printf("Invalid input.\n");
                break;
            }
            while (num--) {
                int data;
                printf("Enter data: ");
                scanf("%d", &data);
                insert_end(&head, data);
            }
            break;
        }
        case 3:
            traverse(head);
            break;
        case 4: {
            int choice, data, pos;
            printf("1] Beginning\n2] End\n3] After position\nEnter choice: ");
            scanf("%d", &choice);
            printf("Enter data: ");
            scanf("%d", &data);
            if (choice == 1)
                insert_beginning(&head, data);
            else if (choice == 2)
                insert_end(&head, data);
            else if (choice == 3) {
                printf("After which position? ");
                scanf("%d", &pos);
                insert_after_position(head, pos, data);
            } else
                printf("Invalid choice.\n");
            break;
        }
        case 5:
            sort_descending(&head);
            traverse(head);
            break;
        case 6:
            insertion_sort(&head);
            traverse(head);
            break;
        case 0:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (operation != 0);

    free_list(head);
    return 0;
}

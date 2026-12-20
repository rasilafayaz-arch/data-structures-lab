/*
 * Experiment 12: Doubly Linked List Operations
 * Category  : Linked Lists
 * Complexity: Insert at head O(1), others O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 12_doubly_linked_list 12_doubly_linked_list.c
 * Run     : ./12_doubly_linked_list
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *prev;
    struct node *next;
} n;

n *create_node(int data)
{
    n *p = malloc(sizeof(n));
    if (p == NULL) return NULL;
    p->data = data;
    p->prev = NULL;
    p->next = NULL;
    return p;
}

void display_list(n *head)
{
    printf("Data in the nodes is: ");
    while (head) {
        printf("%d\t", head->data);
        head = head->next;
    }
    printf("\n");
}

void insert_beginning(n **head, int data)
{
    n *p = create_node(data);
    if (!p) return;
    p->next = *head;
    if (*head) (*head)->prev = p;
    *head = p;
}

void insert_end(n **head, int data)
{
    n *p = create_node(data);
    if (!p) return;
    if (*head == NULL) {
        *head = p;
        return;
    }
    n *tail = *head;
    while (tail->next) tail = tail->next;
    tail->next = p;
    p->prev = tail;
}

void insert_after_position(n *head, int pos, int data)
{
    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }
    while (--pos && head) head = head->next;
    if (!head) {
        printf("Position not found.\n");
        return;
    }
    n *p = create_node(data);
    if (!p) return;
    p->next = head->next;
    p->prev = head;
    if (head->next) head->next->prev = p;
    head->next = p;
}

void delete_position(n **head, int pos)
{
    if (*head == NULL || pos < 1) {
        printf("Invalid position.\n");
        return;
    }
    n *temp = *head;
    while (--pos && temp) temp = temp->next;
    if (!temp) {
        printf("Position not found.\n");
        return;
    }
    if (temp->prev) temp->prev->next = temp->next;
    else *head = temp->next;
    if (temp->next) temp->next->prev = temp->prev;
    free(temp);
}

void free_list(n *head)
{
    while (head) {
        n *t = head;
        head = head->next;
        free(t);
    }
}

int main(void)
{
    n *head = NULL;
    int choice;

    do {
        printf("\n1] Create list of n nodes\n2] Insert\n3] Delete\n4] Display\n0] Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
        case 1: {
            int count;
            printf("How many nodes? ");
            scanf("%d", &count);
            for (int i = 0; i < count; i++) {
                int d;
                printf("Enter data: ");
                scanf("%d", &d);
                insert_end(&head, d);
            }
            break;
        }
        case 2: {
            int c, d, pos;
            printf("1] Beginning\n2] End\n3] After position\nChoice: ");
            scanf("%d", &c);
            printf("Enter data: ");
            scanf("%d", &d);
            if (c == 1) insert_beginning(&head, d);
            else if (c == 2) insert_end(&head, d);
            else if (c == 3) {
                printf("After which position? ");
                scanf("%d", &pos);
                insert_after_position(head, pos, d);
            } else
                printf("Invalid choice.\n");
            break;
        }
        case 3: {
            int pos;
            printf("Enter position to delete: ");
            scanf("%d", &pos);
            delete_position(&head, pos);
            break;
        }
        case 4:
            display_list(head);
            break;
        case 0:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (choice != 0);

    free_list(head);
    return 0;
}

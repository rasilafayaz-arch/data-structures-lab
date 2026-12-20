/*
 * Experiment 23: Circular Singly Linked List - Alternate Implementation
 * Category  : Linked Lists
 * Complexity: Insert/delete at ends O(n), at position O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 23_circular_linked_list_alt 23_circular_linked_list_alt.c
 * Run     : ./23_circular_linked_list_alt
 */

/* Alternate implementation: node creation helpers read the data themselves. */
#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} n;

/* Reads data and links a new node right after 'prev'. */
n *createNode(n *prev)
{
    n *p = malloc(sizeof(n));
    if (p == NULL) return NULL;
    printf("Enter data for the node: ");
    scanf("%d", &p->data);
    p->next = prev->next;
    prev->next = p;
    return p;
}

n *traverse(n *head, int node_num)
{
    if (head == NULL) return NULL;
    n *temp = head;
    if (node_num < 0) {
        while (temp->next != head)
            temp = temp->next;
    } else {
        while (--node_num && temp->next != head)
            temp = temp->next;
    }
    return temp;
}

void insertNode(n **head, int node_num)
{
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    n *trav_ptr = traverse(*head, node_num);
    createNode(trav_ptr);
}

void deleteNode(n **head, int node_num)
{
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    n *temp = *head, *prev = NULL;

    if (node_num == 1 || node_num == -1) {
        if ((*head)->next == *head) {
            free(*head);
            *head = NULL;
            return;
        }
    }

    if (node_num == 1) {
        while (temp->next != *head)
            temp = temp->next;
        n *del = *head;
        temp->next = (*head)->next;
        *head = (*head)->next;
        free(del);
        return;
    }

    if (node_num == -1) {
        while (temp->next->next != *head)
            temp = temp->next;
        n *del = temp->next;
        temp->next = *head;
        free(del);
        return;
    }

    if (node_num < 1) {
        printf("Invalid position\n");
        return;
    }

    int count = 1;
    while (count < node_num && temp->next != *head) {
        prev = temp;
        temp = temp->next;
        count++;
    }
    if (count != node_num) {
        printf("Position not found\n");
        return;
    }
    prev->next = temp->next;
    free(temp);
}

void displayList(n *head)
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    n *temp = head;
    while (temp->next != head) {
        printf("%d\t", temp->data);
        temp = temp->next;
    }
    printf("%d\n", temp->data);
}

void freeList(n *head)
{
    if (head == NULL) return;
    n *cur = head->next;
    while (cur != head) {
        n *t = cur;
        cur = cur->next;
        free(t);
    }
    free(head);
}

int main(void)
{
    n *head = NULL;
    int menu_choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1] Create n nodes\n2] Insert a node\n3] Delete a node\n4] Display the list\n0] Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &menu_choice) != 1) break;

        switch (menu_choice) {
        case 1: {
            int count;
            printf("How many nodes do you want to add: ");
            scanf("%d", &count);
            while (count-- > 0) {
                if (head == NULL) {
                    head = malloc(sizeof(n));
                    if (head == NULL) break;
                    printf("Enter data for the node: ");
                    scanf("%d", &head->data);
                    head->next = head;
                } else if (createNode(traverse(head, -1)) == NULL) {
                    break;
                }
            }
            break;
        }
        case 2: {
            int choice;
            if (head == NULL) {
                printf("List is empty. Create nodes first.\n");
                break;
            }
            printf("1] Insert at beginning\n2] Insert after a specific node\n3] Insert at end\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);
            switch (choice) {
            case 1: {
                n *newNode = malloc(sizeof(n));
                if (newNode == NULL) break;
                printf("Enter data for the node: ");
                scanf("%d", &newNode->data);
                n *last = traverse(head, -1);
                newNode->next = head;
                head = newNode;
                last->next = head;
                break;
            }
            case 2: {
                int node_num;
                displayList(head);
                printf("After which node number do you want to insert: ");
                scanf("%d", &node_num);
                insertNode(&head, node_num);
                break;
            }
            case 3:
                insertNode(&head, -1);
                break;
            default:
                printf("Invalid choice.\n");
            }
            break;
        }
        case 3: {
            int choice;
            printf("1] Delete from beginning\n2] Delete from end\n3] Delete from any position\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);
            switch (choice) {
            case 1:
                deleteNode(&head, 1);
                break;
            case 2:
                deleteNode(&head, -1);
                break;
            case 3: {
                int pos;
                printf("Enter node position to delete: ");
                scanf("%d", &pos);
                deleteNode(&head, pos);
                break;
            }
            default:
                printf("Invalid choice.\n");
            }
            break;
        }
        case 4:
            displayList(head);
            break;
        case 0:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (menu_choice != 0);

    freeList(head);
    return 0;
}

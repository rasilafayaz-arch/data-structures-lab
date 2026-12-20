/*
 * Experiment 13: Circular Singly Linked List Operations
 * Category  : Linked Lists
 * Complexity: Insert/delete at ends O(n), at position O(n)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 13_circular_linked_list 13_circular_linked_list.c
 * Run     : ./13_circular_linked_list
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct nodes {
    int data;
    struct nodes *next;
} n;

/* Create a node linked immediately after 'prev'. */
n *cr_node(n *prev)
{
    n *p = malloc(sizeof(n));
    if (p == NULL) return NULL;
    p->next = prev->next;
    prev->next = p;
    return p;
}

/* Returns last node when final_node_num < 0, else the node at that position. */
n *trav(n *head, int final_node_num)
{
    n *trav_ptr = head;
    if (head == NULL) return NULL;
    if (final_node_num < 0) {
        while (trav_ptr->next != head)
            trav_ptr = trav_ptr->next;
    } else {
        while (--final_node_num && trav_ptr->next != head)
            trav_ptr = trav_ptr->next;
    }
    return trav_ptr;
}

void ins_node(n **head, int node_num)
{
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    n *trav_ptr = trav(*head, node_num);
    n *x = cr_node(trav_ptr);
    if (x == NULL) return;
    printf("Enter data for the node\n");
    scanf("%d", &x->data);
}

void display_list(n *head)
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    n *trav_ptr = head;
    while (trav_ptr->next != head) {
        printf("%d\t", trav_ptr->data);
        trav_ptr = trav_ptr->next;
    }
    printf("%d\n", trav_ptr->data);
}

/* node_num_to_del: 1 = first, -1 = last, k = k-th node. */
void del_node(n **head, int node_num_to_del)
{
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    n *trav_ptr = *head;
    n *prev = NULL;

    if (node_num_to_del == 1) {
        if ((*head)->next == *head) {
            free(*head);
            *head = NULL;
            return;
        }
        while (trav_ptr->next != *head)
            trav_ptr = trav_ptr->next;
        n *temp = *head;
        trav_ptr->next = (*head)->next;
        *head = (*head)->next;
        free(temp);
        return;
    }

    if (node_num_to_del == -1) {
        if ((*head)->next == *head) {
            free(*head);
            *head = NULL;
            return;
        }
        while (trav_ptr->next->next != *head)
            trav_ptr = trav_ptr->next;
        n *temp = trav_ptr->next;
        trav_ptr->next = *head;
        free(temp);
        return;
    }

    if (node_num_to_del < 1) {
        printf("Invalid position\n");
        return;
    }

    int count = 1;
    while (count < node_num_to_del && trav_ptr->next != *head) {
        prev = trav_ptr;
        trav_ptr = trav_ptr->next;
        count++;
    }
    if (count != node_num_to_del) {
        printf("Position not found\n");
        return;
    }
    prev->next = trav_ptr->next;
    free(trav_ptr);
}

void free_list(n *head)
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
        printf("\n1] Create n nodes\n2] Insert a node\n3] Delete a node\n4] Display the list\n0] Exit\n");
        if (scanf("%d", &menu_choice) != 1) break;

        switch (menu_choice) {
        case 1: {
            int cr_choice;
            printf("How many nodes do you want to add\n");
            scanf("%d", &cr_choice);
            while (cr_choice-- > 0) {
                n *x;
                if (head == NULL) {
                    x = malloc(sizeof(n));
                    if (x == NULL) break;
                    x->next = x;
                    head = x;
                } else {
                    x = cr_node(trav(head, -1));
                    if (x == NULL) break;
                }
                printf("Enter data for the node\n");
                scanf("%d", &x->data);
            }
            break;
        }
        case 2: {
            int ins_choice;
            if (head == NULL) {
                printf("List is empty. Create nodes first.\n");
                break;
            }
            printf("1] Enter a node in the beginning\n2] Enter at any position\n3] Enter at the end\n");
            scanf("%d", &ins_choice);
            switch (ins_choice) {
            case 1: {
                n *a = malloc(sizeof(n));
                if (a == NULL) break;
                printf("Enter data for the node\n");
                scanf("%d", &a->data);
                n *last = trav(head, -1);
                a->next = head;
                head = a;
                last->next = head;
                break;
            }
            case 2: {
                int node_num;
                display_list(head);
                printf("After which node number do you want to add a node? ");
                scanf("%d", &node_num);
                ins_node(&head, node_num);
                break;
            }
            case 3:
                ins_node(&head, -1);
                break;
            default:
                printf("Invalid choice.\n");
            }
            break;
        }
        case 3: {
            int del_choice;
            printf("1] Delete a node from the beginning\n2] Delete a node at the end\n"
                   "3] Delete a node at any position\n");
            scanf("%d", &del_choice);
            switch (del_choice) {
            case 1:
                del_node(&head, 1);
                break;
            case 2:
                del_node(&head, -1);
                break;
            case 3: {
                int node_num_to_del;
                printf("Enter node position to delete: ");
                scanf("%d", &node_num_to_del);
                del_node(&head, node_num_to_del);
                break;
            }
            default:
                printf("Invalid choice.\n");
            }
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
    } while (menu_choice != 0);

    free_list(head);
    return 0;
}

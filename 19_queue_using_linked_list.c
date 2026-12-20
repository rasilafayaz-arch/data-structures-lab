/*
 * Experiment 19: Queue Using Linked List
 * Category  : Stacks & Queues
 * Complexity: Enqueue/Dequeue O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 19_queue_using_linked_list 19_queue_using_linked_list.c
 * Run     : ./19_queue_using_linked_list
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} Node;

typedef struct {
    Node *front;
    Node *rear;
} Queue;

void init(Queue *q) { q->front = q->rear = NULL; }
int isEmpty(Queue *q) { return q->front == NULL; }

void enqueue(Queue *q)
{
    Node *newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Enter data to enqueue: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;

    if (isEmpty(q)) {
        q->front = q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
    printf("%d enqueued successfully.\n", newNode->data);
}

void dequeue(Queue *q)
{
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    Node *temp = q->front;
    printf("%d dequeued.\n", temp->data);
    q->front = q->front->next;
    if (q->front == NULL)
        q->rear = NULL;
    free(temp);
}

void peek(Queue *q)
{
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Front element: %d\n", q->front->data);
}

void display(Queue *q)
{
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    for (Node *temp = q->front; temp != NULL; temp = temp->next)
        printf("%d\t", temp->data);
    printf("\n");
}

void size(Queue *q)
{
    int count = 0;
    for (Node *temp = q->front; temp != NULL; temp = temp->next)
        count++;
    printf("Size of queue: %d\n", count);
}

void search(Queue *q)
{
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    int key, pos = 1;
    printf("Enter value to search: ");
    scanf("%d", &key);
    for (Node *temp = q->front; temp != NULL; temp = temp->next, pos++) {
        if (temp->data == key) {
            printf("Element %d found at position %d.\n", key, pos);
            return;
        }
    }
    printf("Element %d not found in queue.\n", key);
}

void clearQueue(Queue *q)
{
    while (q->front != NULL) {
        Node *temp = q->front;
        q->front = q->front->next;
        free(temp);
    }
    q->rear = NULL;
    printf("Queue cleared successfully.\n");
}

int main(void)
{
    Queue q;
    init(&q);
    int choice;

    do {
        printf("\n--- Queue Menu ---\n");
        printf("1] Enqueue\n2] Dequeue\n3] Peek\n4] Display\n5] Size\n6] Search\n7] Clear Queue\n0] Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
        case 1: enqueue(&q); break;
        case 2: dequeue(&q); break;
        case 3: peek(&q); break;
        case 4: display(&q); break;
        case 5: size(&q); break;
        case 6: search(&q); break;
        case 7: clearQueue(&q); break;
        case 0: printf("Exiting...\n"); break;
        default: printf("Invalid choice.\n");
        }
    } while (choice != 0);

    clearQueue(&q);
    return 0;
}

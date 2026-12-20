/*
 * Experiment 20: Circular Queue Using Array
 * Category  : Stacks & Queues
 * Complexity: Enqueue/Dequeue O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 20_circular_queue_array 20_circular_queue_array.c
 * Run     : ./20_circular_queue_array
 */

#include <stdio.h>
#define MAX 5

typedef struct {
    int arr[MAX];
    int front, rear, count;
} Queue;

void init(Queue *q)
{
    q->front = 0;
    q->rear = -1;
    q->count = 0;
}

int isEmpty(Queue *q) { return q->count == 0; }
int isFull(Queue *q) { return q->count == MAX; }

void enqueue(Queue *q)
{
    if (isFull(q)) {
        printf("Queue is full.\n");
        return;
    }
    int data;
    printf("Enter data to enqueue: ");
    scanf("%d", &data);
    q->rear = (q->rear + 1) % MAX;
    q->arr[q->rear] = data;
    q->count++;
}

void dequeue(Queue *q)
{
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    int data = q->arr[q->front];
    q->front = (q->front + 1) % MAX;
    q->count--;
    printf("%d dequeued.\n", data);
}

void peek(Queue *q)
{
    if (isEmpty(q))
        printf("Queue is empty.\n");
    else
        printf("Front element: %d\n", q->arr[q->front]);
}

void display(Queue *q)
{
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = 0; i < q->count; i++)
        printf("%d ", q->arr[(q->front + i) % MAX]);
    printf("\n");
}

void size(Queue *q)
{
    printf("Current size: %d\n", q->count);
}

void search(Queue *q)
{
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    int key;
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (int i = 0; i < q->count; i++)
        if (q->arr[(q->front + i) % MAX] == key) {
            printf("Element %d found at position %d.\n", key, i + 1);
            return;
        }
    printf("Element not found.\n");
}

void clear(Queue *q)
{
    init(q);
    printf("Queue cleared.\n");
}

int main(void)
{
    Queue q;
    init(&q);
    int choice;

    do {
        printf("\n1] Enqueue\n2] Dequeue\n3] Peek\n4] Display\n5] Size\n6] Search\n7] Clear\n0] Exit\n");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
        case 1: enqueue(&q); break;
        case 2: dequeue(&q); break;
        case 3: peek(&q); break;
        case 4: display(&q); break;
        case 5: size(&q); break;
        case 6: search(&q); break;
        case 7: clear(&q); break;
        case 0: break;
        default: printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}

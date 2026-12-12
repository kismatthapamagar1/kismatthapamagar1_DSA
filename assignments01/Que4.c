
#include <stdio.h>
#define MAX 5

struct PriorityQueue
{
    int data[MAX];
    int priority[MAX];
    int front, rear;
};

void enqueue(struct PriorityQueue *q, int value, int p)
{
    if ((q->rear + 1) % MAX == q->front)
    {
        printf("Queue Overflow!\n");
        return;
    }

    if (q->front == -1)
        q->front = 0;

    q->rear = (q->rear + 1) % MAX;

    q->data[q->rear] = value;
    q->priority[q->rear] = p;

    printf("Element inserted successfully.\n");
}

void dequeue(struct PriorityQueue *q)
{
    if (q->front == -1)
    {
        printf("Queue Underflow!\n");
        return;
    }

    int highest = q->front;
    int i = q->front;

    while (1)
    {
        if (q->priority[i] > q->priority[highest])
            highest = i;

        if (i == q->rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("Deleted element: %d\n", q->data[highest]);

    i = highest;

    while (i != q->rear)
    {
        int next = (i + 1) % MAX;

        q->data[i] = q->data[next];
        q->priority[i] = q->priority[next];

        i = next;
    }

    if (q->front == q->rear)
    {
        q->front = -1;
        q->rear = -1;
    }
    else
    {
        q->rear = (q->rear - 1 + MAX) % MAX;
    }
}

void display(struct PriorityQueue *q)
{
    if (q->front == -1)
    {
        printf("Queue is empty.\n");
        return;
    }

    int i = q->front;

    printf("\nElement\tPriority\n");

    while (1)
    {
        printf("%d\t%d\n", q->data[i], q->priority[i]);

        if (i == q->rear)
            break;

        i = (i + 1) % MAX;
    }
}

int main()
{
    struct PriorityQueue q;

    q.front = -1;
    q.rear = -1;

    enqueue(&q, 10, 2);
    enqueue(&q, 20, 5);
    enqueue(&q, 30, 1);
    enqueue(&q, 40, 4);

    display(&q);

    dequeue(&q);

    display(&q);

    return 0;
}


#include <stdio.h>
#define MAX 5

struct PriorityQueue
{
    int data[MAX];
    int priority[MAX];
    int rear;
};

void enqueue(struct PriorityQueue *q, int value, int p)
{
    if (q->rear == MAX - 1)
    {
        printf("Queue Overflow\n");
        return;
    }

    q->rear++;
    q->data[q->rear] = value;
    q->priority[q->rear] = p;
}

void dequeue(struct PriorityQueue *q)
{
    if (q->rear == -1)
    {
        printf("Queue Underflow\n");
        return;
    }

    int highest = 0;

    for (int i = 1; i <= q->rear; i++)
    {
        if (q->priority[i] > q->priority[highest])
            highest = i;
    }

    printf("Deleted: %d\n", q->data[highest]);

    for (int i = highest; i < q->rear; i++)
    {
        q->data[i] = q->data[i + 1];
        q->priority[i] = q->priority[i + 1];
    }

    q->rear--;
}

int main()
{
    struct PriorityQueue q;
    q.rear = -1;

    enqueue(&q, 10, 2);
    enqueue(&q, 20, 5);
    enqueue(&q, 30, 1);

    dequeue(&q);

    return 0;
}

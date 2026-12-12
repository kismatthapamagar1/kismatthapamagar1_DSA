
#include <stdio.h>
#define MAX 5

struct PriorityQueue
{
    int data[MAX];
    int priority[MAX];
    int front, rear, size;
};

void enqueue(struct PriorityQueue *q, int value, int p)
{
    if (q->size == MAX)
    {
        printf("Queue Overflow!\n");
        return;
    }

    int i = q->size;
    int index = (q->front + i) % MAX;

    q->data[index] = value;
    q->priority[index] = p;
    q->size++;

    while (i > 0)
    {
        int parent = (i - 1) / 2;
        int childIndex = (q->front + i) % MAX;
        int parentIndex = (q->front + parent) % MAX;

        if (q->priority[parentIndex] <= q->priority[childIndex])
            break;

        int temp = q->priority[parentIndex];
        q->priority[parentIndex] = q->priority[childIndex];
        q->priority[childIndex] = temp;

        temp = q->data[parentIndex];
        q->data[parentIndex] = q->data[childIndex];
        q->data[childIndex] = temp;

        i = parent;
    }
}

void dequeue(struct PriorityQueue *q)
{
    if (q->size == 0)
    {
        printf("Queue Underflow!\n");
        return;
    }

    printf("Deleted element: %d\n", q->data[q->front]);

    int last = (q->front + q->size - 1) % MAX;

    q->data[q->front] = q->data[last];
    q->priority[q->front] = q->priority[last];

    q->size--;

    if (q->size == 0)
        return;

    int i = 0;

    while (1)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = i;

        int currentIndex = (q->front + i) % MAX;

        if (left < q->size)
        {
            int leftIndex = (q->front + left) % MAX;

            if (q->priority[leftIndex] <
                q->priority[(q->front + smallest) % MAX])
                smallest = left;
        }

        if (right < q->size)
        {
            int rightIndex = (q->front + right) % MAX;

            if (q->priority[rightIndex] <
                q->priority[(q->front + smallest) % MAX])
                smallest = right;
        }

        if (smallest == i)
            break;

        int smallestIndex = (q->front + smallest) % MAX;

        int temp = q->priority[currentIndex];
        q->priority[currentIndex] = q->priority[smallestIndex];
        q->priority[smallestIndex] = temp;

        temp = q->data[currentIndex];
        q->data[currentIndex] = q->data[smallestIndex];
        q->data[smallestIndex] = temp;

        i = smallest;
    }
}

void display(struct PriorityQueue *q)
{
    if (q->size == 0)
    {
        printf("Queue is empty.\n");
        return;
    }

    printf("\nElement\tPriority\n");

    for (int i = 0; i < q->size; i++)
    {
        int index = (q->front + i) % MAX;

        printf("%d\t%d\n", q->data[index],
               q->priority[index]);
    }
}

int main()
{
    struct PriorityQueue q = {-1, -1, -1, -1};

    q.front = 0;
    q.rear = -1;
    q.size = 0;

    enqueue(&q, 10, 3);
    enqueue(&q, 20, 1);
    enqueue(&q, 30, 4);
    enqueue(&q, 40, 2);

    display(&q);

    dequeue(&q);

    display(&q);

    return 0;
}

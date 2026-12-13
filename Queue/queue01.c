// Implementation of the Queue using the array
#include<stdio.h>
#include<stdlib.h>
#define N 5
int queue[N];
int front =  -1;
int rear = -1;

void enqueue(int x){
    if(rear == N-1)
    {
        printf("\nQueue is overflow cannot insert value");
    }
    else if(front == -1 && rear == -1)
    {
        front = rear = 0;
        queue[rear] = x;
    }
    else{
        rear++;
        queue[rear] = x;
    }
}

void dequeue(){
        if(front == -1 && rear == -1)
    {
        printf("\nQueue is empty can't delete Anything");
    }
    else if(front == rear)
    {
        front = rear = -1;
    }
    else{
        printf("\nDeleting element is %d ",queue[front]);
        front++;
    }

}
void display(){
    
    if(front == -1 && rear == -1)
    {
        printf("\nQueue is empty can't display Anything");
    }
    printf("\nElement is");
    for (int i = front; i < rear + 1 ; i++)
    {
        printf(" %d ",queue[i]);
        
    }
    
    
}

void peek(){
    printf("\n");
    if(front == -1 && rear == -1)
    {
        printf("Queue is empty");
    }
    else{
        printf("Your front is pointing to %d ",queue[front]);
    }
}

int main(){
    enqueue(5);
    enqueue(10);
    enqueue(15);
    enqueue(20);
    enqueue(25);
    display();
    dequeue();
    display();
}


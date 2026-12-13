// Implementation of the queue using linkedlist


#include<stdio.h>
#include<stdlib.h>

struct node{
int data;
struct node*next;

};
struct node *newnode, *front = NULL , *temp, *rear = NULL; 
int choice = 1;
void enqueue(int n){
   
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = n;
    newnode->next = 0;
    if(front == 0)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

void display(){
    printf("\n");
    if(front == 0 && rear == 0)
    {
        printf("queue is empty");
    }
    else{
        temp = front;
    while (temp != 0)
    {
        printf("%d ",temp->data);
        temp = temp -> next;
    }
    }
    
}

void dequeue(){
    // printf("\n");
    if(front == -1 && rear == -1)
    {
        printf("queue is empty");
    }
    else{
        temp = front;
        front = front ->next;
        free(temp);
    }
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
    
}
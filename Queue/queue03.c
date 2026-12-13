// Implementation of the circularqueue using array


#include<stdio.h>
#define n 5
void enqueue(int);
void dequeue();
void peek();
void display();
int queue[n];
int front=-1;
int rear=-1;
int ch,num;
void main()
{
    do 
    {
        printf("\n1.enqueue\n2.dequeue\n3.display\n4.peek\nenter choice: ");
        scanf("%d",&ch);
        switch (ch)
        {
         case 1: printf("\nenter a number:");
         scanf("%d",&num);
         enqueue(num);
         break;
         case 2: dequeue();
         break;
         case 3: display();
         break;
         case 4: peek();
         break;
         default: printf("\ninvalid option");
        }
    } while(ch);
}
void enqueue(int num)
{
    if((rear+1)%n==front)
    {
        printf("\noverflow");
    } else if (front==-1){
        front=rear=0;
        queue[rear]=num;
    } else{
        rear=(rear+1)%n;
        queue[rear]=num;
    }
}
void dequeue()
{
    if(front==-1){
        printf("\nunderflow");
    } else if(front==rear){
        printf("\ndequeued element is %d and now queue is empty",queue[front]);
    } else{
        printf("\ndequeued element is %d",queue[front]);
        front=(front+1)%n;
    }
}
void peek(){
     if(front==-1){
        printf("\nqueue is empty");}
        else {
            printf("\ntop most element is %d",queue[front]);
        }
}
void display()
{
  if(front==-1){
        printf("\nqueue is empty");}
        else{
            for(int i=front;i!=rear;i=(i+1)%n){
                printf("\t%d",queue[i]);
            }
            printf("\t%d",queue[rear]);
        }   
}
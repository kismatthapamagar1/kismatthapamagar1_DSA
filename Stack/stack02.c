// Stack using the linked list

#include <stdio.h>
#include <stdlib.h>
typedef struct tagNode{
    int Data;
    struct tagNode *link;
}Node;

Node *top = 0;

void push(){
    int x;
    printf("Enter data: ");
    scanf("%d",&x);
    
    Node *newnode;
    newnode = (Node*)malloc(sizeof(Node));

    newnode->Data = x;
    newnode->link = top;
    top = newnode;
}

void display(){
    Node *temp;
    temp = top;
    if(top == 0){
        printf("Stack is empty");
    }
    else{
        while(temp != 0){
            printf("%d ",temp->Data);
            temp = temp->link;
        }
    }
}

void peek(){
    if(top == 0){
        printf("Stack is empty");
    }
    else{
        printf("Top elements is: %d",top->Data);
    }
}

void pop(){
    Node *temp;
    temp = top;
    if(top == 0){
        printf("Stack is empty");
    }
    else{
        printf("Top element is: %d",top->Data);
        top = top->link;
        free(temp);
    }
}

void main(){
    int choice;
    do{
    printf("\n1 - push\n");
    printf("2 - pop\n");
    printf("3 - peek\n");
    printf("4 - display\n");
    printf("0 - exit\n");
    printf("Enter your choice\n");
    scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        default:
            printf("Invalid choice");
            break;
        }
    }while(choice != 0);
}



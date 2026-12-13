
#include<stdio.h>
#include<stdlib.h>

struct node{
int data;
struct node *next,*prev;
};
struct node *head,*tail;//global variable,, tail like as temp varible

// create function here............
void Create(){

   struct node *temp,*newnode;
    int choice=1;
    head=NULL;

    while(choice){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter node:");
    scanf("%d",&newnode->data);

    newnode->next=NULL;
    newnode->prev=NULL;


    if(head==NULL){
        head=newnode;
        tail=newnode;// tail like as temp varible

    }
    else{
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
    }
    printf("Choice 1 for continue and 0 for exit:");
    scanf("%d",&choice);
}

}
//display function..............

void display(){
 struct node *temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
}

//insert at begining..........................
int insert_beg(){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("\nInset begining node:");
    scanf("%d",&newnode->data);

    newnode->next=NULL;
    newnode->prev=NULL;

    head->prev=newnode;
    newnode->next=head;
    head=newnode;

    return head;

}

//insert at ending..........................
void insert_end(){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("\nInset ending node:");
    scanf("%d",&newnode->data);

    newnode->next=NULL;
    newnode->prev=NULL;

    tail->next=newnode;
    newnode->prev=tail;
    tail=newnode;


}
//insert insert_atpos..........................
void insert_atpos(){

struct node *newnode,*temp=head;
int pos, i=1;
    newnode=(struct node*)malloc(sizeof(struct node));
     printf("\nEnter your position:");
     scanf("%d",&pos);

     if(pos==1){
            insert_beg();
     }
     else{

    printf("\nInset node:");
    scanf("%d",&newnode->data);
     while(i<pos-1){

        temp=temp->next;
        i++;
     }
    newnode->next=NULL;
    newnode->prev=NULL;

        newnode->next=temp->next;
        newnode->prev=temp;
        temp->next=newnode;
        newnode->next->prev=newnode;

     }

}

// insert after position.............
void insert_after_pos(){

struct node *newnode,*temp=head;
int pos, i=1;
    newnode=(struct node*)malloc(sizeof(struct node));
     printf("\Insert  value for after position operation:");
     scanf("%d",&pos);



    printf("\nInset node:");
    scanf("%d",&newnode->data);
     while(i<pos){

        temp=temp->next;
        i++;
     }
    newnode->next=NULL;
    newnode->prev=NULL;

        newnode->next=temp->next;
        newnode->prev=temp;
        temp->next=newnode;
        newnode->next->prev=newnode;

     }

int main(){
    int choice_operation;
Create();
display();
printf("\n Press (1,2,3,4) for operation: \n 1.Insert Begining \n 2.Insert End \n 3.Insert Position \n 4.Enter after position:");
scanf("%d",&choice_operation);
switch(choice_operation){
    case 1:
    insert_beg();
    display();
    break;

    case 2:
    insert_end();
    display();
    break;

    case 3:
    insert_atpos();
    display();
    break;

    case 4:
    insert_after_pos();
    display();
    break;

    default:
    printf("Please choice agian");

}

return 0;
}
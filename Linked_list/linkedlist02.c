

#include<stdio.h> 
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};

struct node* head=NULL;
struct node* newNode;
struct node* temp;

int Number;
void Print(){
    temp=head;
     printf("[");
    while(temp!=0){       
        printf("%d " ,temp->data);
        temp= temp->next;
    }
    printf("]");
}

void createLinkedList(){
    //int Number;
    printf("Enter the number of data you want to enter: ");
    scanf("%d", &Number);
    for(int i=0; i<Number; i++ ){
        newNode= (struct node*) malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newNode ->data);
        newNode->next=NULL;
        if(head==NULL){
            head=temp=newNode;
        }
        else{
            temp->next= newNode;
            temp=newNode;
        }
   }
   Print();
}



void insertatbegin(){
    int newData;
    printf("\n Enter the data you want to add: ");
    scanf("%d" , &newData);
    newNode= (struct node*) malloc(sizeof(struct node));
    newNode->data= newData;
    newNode->next= head;
    head= newNode;
    Print();
    Number++;      
}

void insertatend(){
    int dataEnd;
    newNode= (struct node*) malloc(sizeof(struct node));
    printf("\nEnter the data you want to insert at end: ");
    scanf("%d" , &newNode ->data);
    newNode-> next= 0;
    temp=head;
    while(temp->next!=0){           
        temp= temp->next;           
    }
    temp->next= newNode;             
    Print();
    Number++;                       
}

void insertatspecific(){
    int pos;
    int i=1;
    printf("\nEnter the position you want to insert data: ");
    scanf("%d" , &pos);
    if(pos>Number){
        printf("Invalid position");
    }
    else{
        newNode= (struct node*) malloc(sizeof(struct node));
        temp=head;
        while(i<pos){
            temp=temp->next;
            i++;
        }
        printf("Enter the data: ");
        scanf("%d" ,&newNode->data);
        newNode->next= temp->next;
        temp->next=newNode;
        Print();
    }
}

int main()  {
    createLinkedList();
    insertatbegin();
    insertatend();
    insertatspecific();
    return 0;
}
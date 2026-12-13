#include<stdio.h>
#include<stdlib.h>



struct node {

        int data; 
        struct node *next; 
};
struct node *head = NULL,*new_node,*last_node,*prev_node,*temp; // last node is to keep track of the last node so we can link it to a new node 
void create (){ 
        new_node = malloc(sizeof(struct node));
        printf("Enter the data for the node : "); 
        scanf("%d",&new_node->data); 
        new_node->next = NULL;  
        if (head == NULL){
                head = last_node = new_node; 
        }
        else {
                last_node->next = new_node; 
                last_node = new_node; 
        }
}
void delete_from_beginning(){
        temp = head; 
        if(head != NULL) {
                head = head->next; 
                free(temp); 
        }
}
void delete_from_end(){
        temp = head; 
        prev_node = NULL; 
        if(head != NULL){
                while(temp->next!=NULL){
                        prev_node = temp; 
                        temp = temp->next; 
                }
        }
        if(prev_node != NULL){
                prev_node->next = NULL; 
        }
        free(temp); 
}
void delete_from_position(){
        int pos; 
        printf("Please enter the position : "); 
        scanf("%d",&pos); 
        if(pos == 1) {
                delete_from_beginning(); 
                return; 
        }
        int counter = 0; 
        temp = head; 
        while(temp != NULL){
                ++counter; 
                temp= temp->next; 
        }
        if(pos <= 0 || pos>counter){
                printf("Error we can't delete this node !!\n"); 
                return; 
        }
        temp = head;
        prev_node = NULL;  
        int i = 1; 
        while(i<pos){
                prev_node = temp; 
                temp = temp->next; 
                ++i; 
        }
        prev_node->next = temp->next; 
        free(temp); 

}
void display(){
        temp = head; 
        while(temp != NULL){
                printf("%d\t",temp->data); 
                temp = temp->next; 
        }
}
int main () {   
       
   int size; 
   printf("Enter the size of the linked list to start with : "); 
   scanf("%d",&size); 
   for(int i = 0 ; i < size ; i++){
           create(); 
   }
   display();
   printf("\n");     
   int choice = true ; 
   while(choice && head) {  
   printf("Choose 1 of these operations to be done to the linked list : \n" \
           "press 1 : to delete from the beginning.\n" \
           "press 2 : to delete from the end.\n" \
           "press 3 : to delete from a specific position.\n" \
           "press 0 : to exit.\n");  
   scanf("%d",&choice); 
   switch(choice){
           case 1 : delete_from_beginning(), display() , printf("\n"); 
                  break; 
           case 2 : delete_from_end(), display() , printf("\n"); 
                  break; 
           case 3 : delete_from_position(), display() , printf("\n"); 
                  break; 
           default : printf("Good buy!!\n"); 
           
   }
   }

return 0; 
}
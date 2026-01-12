#include <stdio.h>
#include <stdlib.h>
#include "../include/linkedlist.h"
// Creates a new node and initializes it
Node* createNode(unsigned char data) {
    Node* node = (Node*)malloc(sizeof(Node)); // Allocate memory for node
    node->data = data;                        // Store data
    node->nxt = NULL;                       // Next is NULL for now
    return node;
}

void insertNode( Node ** head, unsigned char data){
 Node * temp = createNode(data);
 temp->nxt = *head;
 *head = temp; 
}


void deleteNode(Node **head, unsigned char data ){
 Node * temp = *head ; Node *temp2 ;
 if(temp->data == data){
 *head = temp->nxt;
 free(temp);
 }
 while(temp->nxt && temp->nxt->data != data)
 temp = temp->nxt;
 if(temp->nxt && temp->nxt->data == data){
 temp2 = temp->nxt;
 temp->nxt = temp2->nxt;
 free(temp2);
 }
}
 

  
// Displays all elements in the list
     void displayList( Node *head) {
    while (head != NULL) {
        printf("%c", head->data);  // Print node data
        head = head->nxt; // Move to next node
    }
    printf("\n");
}


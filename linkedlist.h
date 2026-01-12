#ifndef LINKEDLIST_H_INCLUDED
#define LINKEDLIST_H_INCLUDED

typedef struct Node {
    unsigned char data;   
    struct Node* nxt;    
} Node;

Node* createNode(unsigned char data);
void insertNode(Node** head, unsigned char data);
void deleteNode(Node** head, unsigned char data );
void displayList(Node* head);


#endif // LINKEDLIST_H_INCLUDED

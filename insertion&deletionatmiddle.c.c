
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
struct node* tail = NULL;

void insertatfront(int value){
    struct node* newnode = malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    if(head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }

    newnode->next = head;
    head = newnode;
}

void deletionatfront(){
    struct node* temp;

    if(head == NULL){
        return;
    }

    temp = head;
    head = head->next;

    if(head == NULL){
        tail = NULL;
    }
}

void deletionatend(){
    struct node* temp;

    if(head == NULL){
        return;
    }

    if(head == tail){
        head = NULL;
        tail = NULL;
        return;
    }

    temp = head;

    while(temp->next != tail){
        temp = temp->next;
    }

    tail = temp;
    tail->next = NULL;
}
void insertatmiddle(int value,int pos){
    struct node* newnode = malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;
    
    struct node* temp = head;
    
    for(int i=0;i<pos-1;i++){
        temp = temp -> next;
    }
    newnode -> next = temp -> next;
    temp -> next = newnode;
}

void deletionatmiddle(int pos){
    struct node* temp = head;
    
    for(int i=0;i<pos-1;i++){
        temp = temp -> next;
    }
    temp -> next = temp -> next -> next;
    
    
}

void print() {
    struct node* temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {

    insertatfront(10);
    insertatfront(20);
    insertatfront(30);
    insertatfront(40);
    print();

    deletionatfront();
    print();

    deletionatend();
    print();

    insertatmiddle(50, 2);
    print();

    deletionatmiddle(2);
    print();

    return 0;
}




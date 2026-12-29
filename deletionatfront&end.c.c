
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

    return 0;
}



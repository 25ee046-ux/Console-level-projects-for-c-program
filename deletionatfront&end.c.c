#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
struct node* tail = NULL;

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
    print();
    deletionatfront();
    print();
    deletionatend();
    print();

    return 0;
}


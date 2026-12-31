#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
struct node* tail = NULL;

void insertend(int value) {
    struct node* newnode = malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
    } else {
        tail->next = newnode;
        tail = newnode;
    }
}

 void deletefront() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node* temp = head;
    head = head->next;

    if (head == NULL)
        tail = NULL;

    free(temp);
}

void top() {
    if (head == NULL) {
        printf("List is empty\n");
    } else {
        printf("Top value: %d\n", head->data);
    }
}

int main() {
    int n, op, value, i;

    printf("Enter total number of operations: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nEnter operation (1-Insert, 2-Delete, 3-Top): ");
        scanf("%d", &op);

        if (op == 1) {
            printf("Enter value: ");
            scanf("%d", &value);
            insertend(value);
        }
        else if (op == 2) {
            deletefront(); 
        }
        else if (op == 3) {
            top();
        }
        else {
            printf("Invalid operation\n");
        }
    }

    return 0;
}

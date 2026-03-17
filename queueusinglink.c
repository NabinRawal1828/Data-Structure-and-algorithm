#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

// Insert (Enqueue) function
void insert(int value) {
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    
    if (front == NULL) {
        front = rear = newnode;
    } else {
        rear->next = newnode;
        rear = newnode;
    }
}

// Delete (Dequeue) function
void delete() {
    struct node *temp;
    if (front == NULL) {
        printf("Queue is Empty\n");
    } else {
        temp = front;
        printf("Deleted : %d\n", front->data);
        front = front->next;
        
        // If front becomes NULL, then rear should also be NULL
        if (front == NULL) {
            rear = NULL;
        }
        free(temp);
    }
}

// Display function
void display() {
    struct node *temp;
    temp = front;
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    
    display();
    
    delete();
    display();
    
    return 0;
}

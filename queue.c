#include <stdio.h>
#include <conio.h>

#define MAX_SIZE 10

int queue[MAX_SIZE];
int front = -1, rear = -1;

void insert(int value) {
    if (rear == MAX_SIZE - 1) {
        printf("Overflow \n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    queue[rear] = value;
    printf("%d inserted into queue \n", value);
}

void delete() {
    if (front == -1) {
        printf("Queue is empty, cannot delete. \n");
        return;
    }
    printf("%d deleted from queue \n", queue[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

void display() {
    if (front == -1) {
        printf("Queue is empty \n");
        return;
    }
    printf("Queue elements are: \n");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;
    while (1) {
        printf("\n Queue operations: \n");
        printf("1. Insert \n");
        printf("2. Delete \n");
        printf("3. Display \n");
        printf("4. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value to be inserted: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting... \n");
                return 0;
            default:
                printf("Invalid choice. Enter a valid choice. \n");
        }
    }
    return 0;
}
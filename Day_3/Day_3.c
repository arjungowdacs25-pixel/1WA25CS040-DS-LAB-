#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void insert() {
    int item;
    if (rear == MAX - 1) {
        printf("\nQueue Overflow! Cannot insert more elements.\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        printf("Enter the element to insert: ");
        scanf("%d", &item);
        rear++;
        queue[rear] = item;
        printf("Inserted %d into the queue.\n", item);
    }
}

void delete() {
    if (front == -1 || front > rear) {
        printf("\nQueue Empty! Underflow condition. No elements to delete.\n");
        front = -1;
        rear = -1;
    } else {
        printf("\nDeleted element: %d\n", queue[front]);
        front++;
        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }
}

void display() {
    if (front == -1 || front > rear) {
        printf("\nQueue is Empty! No elements to display.\n");
    } else {
        printf("\nQueue elements are: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice;
    do {
        printf("\n--- Queue Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("\nExiting program...\n");
                break;
            default:
                printf("\nInvalid choice! Please enter a valid option (1-4).\n");
        }
    } while (choice != 4);

    return 0;
}

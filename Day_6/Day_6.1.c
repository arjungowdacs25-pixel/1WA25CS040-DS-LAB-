#include <stdio.h>
#include <stdlib.h>

// Structure to represent a stack node
struct Node
{
    int data;
    struct Node *next;
};

// Initialize the top pointer to NULL
struct Node *top = NULL;

// Function to insert an element into the stack
void push(int value)
{
    struct Node *newNode; // Declare a pointer for the new node

    newNode = (struct Node *)malloc(sizeof(struct Node)); // Allocate memory for the new node

    if (newNode == NULL) // Check whether memory allocation was successful
    {
        printf("Stack Overflow! Memory not available.\n"); // Display an error message
        return; // Exit the function
    }

    newNode->data = value; // Store the value in the new node
    newNode->next = top; // Link the new node to the current top node
    top = newNode; // Update top to point to the new node

    printf("%d pushed into the stack.\n", value); // Display success message
}

// Function to delete an element from the stack
void pop()
{
    struct Node *temp; // Declare a temporary pointer

    if (top == NULL) // Check whether the stack is empty
    {
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }

    temp = top;
    printf("%d popped from the stack.\n", temp->data);
    top = top->next;
    free(temp);
}

void peek()
{
    if (top == NULL)
    {
        printf("Stack is empty.\n");
        return;
    }

    printf("Top element = %d\n", top->data);
}


void display()
{
    struct Node *temp = top;

    if (top == NULL)
    {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack elements (TOP to BOTTOM):\n");

    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}


int main()
{
    int choice, value;

    do
    {
        printf("\n----- STACK USING LINKED LIST -----\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter the value to PUSH: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting the program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);


    return 0;
}

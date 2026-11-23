#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
struct Node *top = NULL;

void push(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Stack Overflow! Memory not available.\n");
        return;
    }

    newNode->data = value;
    newNode->next = top;
    top = newNode;

    printf("%d pushed into the stack.\n", value);
}

void pop()
{
    struct Node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }

    temp = top;
    printf("%d popped from the stack.\n", temp->data);
    top = top->next;
    free(temp);
}


int main()
{
    int choice, value;

    do
    {
        printf("\n----- STACK USING LINKED LIST -----\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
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


            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 2);


    return 0;
}

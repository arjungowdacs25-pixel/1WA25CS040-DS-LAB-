#include<stdio.h>
#define size 5
int queue[size];
int front=-1, rear=-1;
void insert()
{

    int value;
    if ((rear+1) %size==front)
    {

        printf("Queue overflow\n");
        return;
    }
    printf("Enter value:");
    scanf("%d",&value);
    if (front== -1)
        front=0;
    rear= (rear+1)%size;
    queue[rear]=value;
    printf("Element inserted\n.");
}
void delete(){
    if(front==-1)
    {
        printf("queue is empty\n");
        return;
    }
    printf("deleted element=%d|n, queue[front]");
    if (front==rear)
        front=rear=-1;
    else
        front=(front+1) %size;
}
void display()
{
    int i;
    if(front==-1)
    {
        printf("Queue is empty\n");
        return;
    }
        printf("Queue element:");
        i=front;
        while(1)
        {
            printf("%d", queue[i]);
            if(i==rear)
                break;
            i=(i+1)%size;
        }
        printf("\n");

}
int main()
{
    int choice ;
    while(1)
    {
        printf("\n1.Insert\n2.delete\n3.diplay\n4.exit\n");
        printf("enter choice:");
        scanf("%d",&choice);
        switch(choice)
        {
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
            return 0;
        default:
            printf("Invalid choice");

        }
    }
}




#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter item: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Item pushed\n");
}

void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }

    temp = top;
    top = top->next;
    free(temp);

    printf("Item popped\n");
}

void displayStack()
{
    struct node *temp = top;

    if (temp == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

void insertQueue()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter item: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (front == NULL)
    {
        front = newnode;
        rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Item inserted\n");
}

void deleteQueue()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue Underflow\n");
        return;
    }

    temp = front;
    front = front->next;
    free(temp);

    if (front == NULL)
        rear = NULL;

    printf("Item deleted\n");
}

void displayQueue()
{
    struct node *temp = front;

    if (temp == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display Stack");
        printf("\n4. Insert into Queue");
        printf("\n5. Delete from Queue");
        printf("\n6. Display Queue");
        printf("\n7. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                displayStack();
                break;

            case 4:
                insertQueue();
                break;

            case 5:
                deleteQueue();
                break;

            case 6:
                displayQueue();
                break;

            case 7:
                printf("Exiting\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 7);

    return 0;
}



#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *createList()
{
    struct node *head = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    return head;
}

void sortList(struct node *head)
{
    struct node *temp, *next;
    int t;

    for (temp = head; temp != NULL; temp = temp->next)
    {
        for (next = temp->next; next != NULL; next = next->next)
        {
            if (temp->data > next->data)
            {
                t = temp->data;
                temp->data = next->data;
                next->data = t;
            }
        }
    }

    printf("List sorted\n");
}

struct node *reverseList(struct node *head)
{
    struct node *prev = NULL, *current = head, *next;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

struct node *concatenate(struct node *head1, struct node *head2)
{
    struct node *temp;

    if (head1 == NULL)
        return head2;

    temp = head1;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    return head1;
}

void display(struct node *head)
{
    struct node *temp = head;

    if (temp == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    struct node *head1 = NULL, *head2 = NULL;
    int choice, list;

    do
    {
        printf("\n1. Create First List");
        printf("\n2. Create Second List");
        printf("\n3. Sort List");
        printf("\n4. Reverse List");
        printf("\n5. Concatenate Lists");
        printf("\n6. Display Lists");
        printf("\n7. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                head1 = createList();
                break;

            case 2:
                head2 = createList();
                break;

            case 3:
                printf("Which list? (1 or 2): ");
                scanf("%d", &list);

                if (list == 1)
                    sortList(head1);
                else if (list == 2)
                    sortList(head2);
                else
                    printf("Invalid list\n");
                break;

            case 4:
                printf("Which list? (1 or 2): ");
                scanf("%d", &list);

                if (list == 1)
                    head1 = reverseList(head1);
                else if (list == 2)
                    head2 = reverseList(head2);
                else
                    printf("Invalid list\n");
                break;

            case 5:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Lists concatenated\n");
                break;

            case 6:
                printf("First List: ");
                display(head1);

                printf("Second List: ");
                display(head2);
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


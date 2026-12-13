
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("Node inserted\n");
}

void delete()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is Empty\n");
    }
    else
    {
        temp = head;
        head = head->next;

        printf("Deleted element: %d\n", temp->data);

        free(temp);
    }
}

void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is Empty\n");
    }
    else
    {
        temp = head;

        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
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
            printf("Exiting...");
            break;

        default:
            printf("Invalid Choice");
        }

    } while (ch != 4);

    return 0;
}

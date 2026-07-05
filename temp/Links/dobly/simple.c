#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next, *prev;
};
struct node *head = NULL, *temp = NULL;

struct node *createNode()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));

    printf("\nEnter data: ");
    scanf("%d", &newNode->data);

    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

int insert()
{
    struct node *newNode = createNode();

    if (head == NULL)
    {
        head = newNode;
        temp = newNode;
    }

    newNode->prev = temp;
    temp->next = newNode;
    temp = newNode;
    return 0;
}

int delete()
{
    struct node *temp = head, *deleted_node;
    int position;
    printf("\nEnter position: ");
    scanf("%d", &position);

    if (position == 1)
    {
        temp = head;
        head = head->next;
        head->prev = NULL;
        free(temp);
        return 0;
    }

    for (int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL)
    {
        printf("\nInvalid position");
        return 0;
    }

    deleted_node = temp->next;

    if (deleted_node->next != NULL)
    {
        deleted_node->next->prev = temp;
    }

    temp->next = deleted_node->next;
    free(deleted_node);
}

int insert_at_position()
{
    struct node *newNode, *temp = head;
    int position;

    printf("\nEnter position: ");
    scanf("%d", &position);

    newNode = createNode();

    if (position == 1)
    {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        return 0;
    }

    for (int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL)
    {
        printf("\nInvalid position");
        return 0;
    }

    newNode->prev = temp;
    newNode->next = temp->next;
    temp->next->prev = newNode;
    temp->next = newNode;
}

int traversal()
{
    struct node *temp = head;

    printf("\n");
    while (temp != NULL)
    {
        printf("%p| %d |%p\t", temp->prev, temp->data, temp->next);
        temp = temp->next;
    }

    return 0;
}

int main()
{
    int ch, data;

    while (1)
    {
        printf("\n\n%50s1. Insert", " ");
        printf("\n%50s2. Delete @ position", " ");
        printf("\n%50s3. Insert @ position", " ");
        printf("\n%50s11. Traversal", " ");
        printf("\n%50s0. Exit", " ");
        printf("\n%50sEnter choice: ", " ");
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
            insert_at_position();
            break;

        case 11:
            traversal();
            break;

        case 0:
            exit(0);
            break;

        default:
            printf("\n----------Enter Valid Choice---------");
            break;
        }
    }
    return 0;
}
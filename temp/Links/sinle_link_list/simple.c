#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL, *temp;

struct node *createNode()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter data: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    return newNode;
}

int insertNode()
{
    struct node *newNode = createNode();

    if (head == NULL)
    {
        head = newNode;
        temp = newNode;
        return 0;
    }
    temp->next = newNode;
    temp = newNode;
    return 0;
}

int insert_at_position()
{
    int position;
    struct node *newNode = createNode(), *temp = head;

    printf("\nEnter position: ");
    scanf("%d", &position);

    if (head == NULL && position == -1)
    {
        printf("\nList is empty");
        return 0;
    }

    if (position == 1)
    {
        newNode->next = head;
        head = newNode;
        return 0;
    }

    for (int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("\nInvalid position!");
        return 0;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    return 0;
}

int traversal()
{
    struct node *temp = head;

    printf("\n");
    while (temp != NULL)
    {
        printf("%d\t", temp->data);
        temp = temp->next;
    }
    return 0;
}

int delete_at_position()
{
    struct node *temp, *curr = head;
    int position;
    printf("\nEnter position: ");
    scanf("%d", &position);

    if (position == 1)
    {
        temp = head;
        head = head->next;
        free(temp);
        return 0;
    }

    for (int i = 1; i < position - 1 && curr != NULL; i++)
    {
        curr = curr->next;
    }

    if (curr == NULL || curr->next == NULL)
    {
        printf("\nInvalid position!!!");
        return 0;
    }

    temp = curr->next;
    curr->next = curr->next->next;
    free(temp);

    return 0;
}

int sortll()
{
    struct node *temp = head, *temp2;
    int data;

    for (temp = head; temp != NULL; temp = temp->next)
    {
        for (temp2 = temp->next; temp2 != NULL; temp2 = temp2->next)
        {
            if (temp->data > temp2->data)
            {
                data = temp->data;
                temp->data = temp2->data;
                temp2->data = data;
            }
        }
    }

    return 0;
}

int main()
{
    int ch, data;

    while (1)
    {
        printf("\n\n%50s1. Insert", " ");
        printf("\n%50s2. Insert @ position", " ");
        printf("\n%50s3. Delete @ position", " ");
        printf("\n%50s4. Sort", " ");
        printf("\n%50s11. Traversal", " ");
        printf("\n%50s0. Exit", " ");
        printf("\n%50sEnter choice: ", " ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            insertNode();
            break;

        case 2:
            insert_at_position();
            break;

        case 3:
            delete_at_position();
            break;

        case 4:
            sortll();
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

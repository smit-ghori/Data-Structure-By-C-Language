#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *tail = NULL;

struct node *createNode()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter data: ");
    scanf("%d", &newNode->data);

    newNode->next = NULL;
    return newNode;
}

int insert()
{
    struct node *newNode = createNode();

    if (tail == NULL)
    {
        tail = newNode;
        tail->next = tail;
        return 0;
    }

    newNode->next = tail->next;
    tail->next = newNode;
    tail = newNode;

    return 0;
}

int delete()
{
    struct node *curr = tail->next, *prev = tail;
    int position;

    if (tail == NULL)
    {
        printf("\nEmpty list");
        return 0;
    }

    printf("\nEnter position: ");
    scanf("%d", &position);

    // 🔥 Single node case
    if (tail->next == tail && position == 1)
    {
        printf("\n%d deleted!!", tail->data);
        free(tail);
        tail = NULL;
        return 0;
    }

    // 🔥 Delete first node
    if (position == 1)
    {
        struct node *del = tail->next;
        tail->next = del->next;
        printf("\n%d deleted!!", del->data);
        free(del);
        return 0;
    }

    // 🔥 Traverse to position
    for (int i = 1; i < position; i++)
    {
        prev = curr;
        curr = curr->next;

        if (curr == tail->next)
        {
            printf("\nInvalid position!!");
            return 0;
        }
    }

    // 🔥 Delete last node
    if (curr == tail)
    {
        prev->next = tail->next;
        printf("\n%d deleted!!", curr->data);
        free(curr);
        tail = prev;
        return 0;
    }

    // 🔥 Delete middle node
    prev->next = curr->next;
    printf("\n%d deleted!!", curr->data);
    free(curr);

    return 0;
}

int insert_pos()
{
    struct node *newNode, *temp = tail->next;
    int position;
    if (tail == NULL)
    {
        printf("\nList is empty");
        return 0;
    }
    printf("\nEnter position: ");
    scanf("%d", &position);

    if (position == 1)
    {
        newNode = createNode();
        newNode->next = tail->next;
        tail->next = newNode;
        return 0;
    }

    for (int i = 1; i < position - 1; i++)
    {
        temp = temp->next;
        if (temp == tail->next)
        {
            printf("\nInvalid position");
            return 0;
        }
    }
    newNode = createNode();

    // insert at last
    // if (temp == tail)
    // {
    //     newNode->next = tail->next;
    //     temp->next = newNode;
    //     tail = newNode;
    //     return 0;
    // }

    newNode->next = temp->next;
    temp->next = newNode;

    if (temp == tail)
    {
        tail = newNode;
    }
}

int traversal()
{
    struct node *temp;

    if (tail == NULL)
    {
        printf("\nList is empty");
        return 0;
    }

    printf("\n");
    for (temp = tail->next; temp != tail; temp = temp->next)
    {
        printf("%d|%p\t", temp->data, temp->next);
    }
    printf("%d", temp->data);
}

int main()
{
    int ch, data;

    while (1)
    {
        printf("\n\n%50s1. insert", " ");
        printf("\n%50s2. delete", " ");
        printf("\n%50s3. insert pos", " ");
        printf("\n%50s11. traversal", " ");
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
            insert_pos();
            break;

        case 11:
            traversal();
            break;

        case 0:
            // exit(0);
            break;

        default:
            printf("\n----------Enter Valid Choice---------");
            break;
        }
    }
    return 0;
}
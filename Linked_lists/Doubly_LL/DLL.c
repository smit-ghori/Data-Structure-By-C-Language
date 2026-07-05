#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *tail = NULL;

// 🔹 Create Node
struct node *createNode()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    return newNode;
}

// 🔹 Insert at Position
void insert_at_position(int pos)
{
    struct node *newNode = createNode();

    // Empty list
    if (tail == NULL)
    {
        newNode->next = newNode;
        tail = newNode;
        return;
    }

    struct node *temp = tail->next;

    // Insert at beginning
    if (pos == 1)
    {
        newNode->next = temp;
        tail->next = newNode;
        return;
    }

    // Traverse
    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;

        if (temp == tail->next)
        {
            printf("Invalid position\n");
            return;
        }
    }

    newNode->next = temp->next;
    temp->next = newNode;

    // If inserted at end
    if (temp == tail)
    {
        tail = newNode;
    }

    printf("Node inserted\n");
}

// 🔹 Delete at Position
void delete_at_position(int pos)
{
    struct node *temp = tail->next;
    struct node *deleted_node;

    if (tail == NULL)
    {
        printf("List is empty\n");
        return;
    }

    // Delete first node
    if (pos == 1)
    {
        deleted_node = temp;

        if (tail == temp) // only one node
        {
            tail = NULL;
        }
        else
        {
            tail->next = temp->next;
        }

        free(deleted_node);
        printf("Node deleted\n");
        return;
    }

    // Traverse
    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;

        if (temp == tail->next)
        {
            printf("Invalid position\n");
            return;
        }
    }


    // Delete last node
    if (temp->next == tail)
    {
        temp->next = tail->next;
        free(tail);
        tail = temp;
        printf("Last node deleted\n");
        return;
    }

    // Delete middle node
    temp->next = temp->next->next;
    free(deleted_node);
    printf("Node deleted\n");
}

// 🔹 Display List
void display()
{
    if (tail == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *temp = tail->next;

    printf("List: ");
    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);

    printf("(back to start)\n");
}

// 🔹 Main Function
int main()
{
    int choice, pos;

    while (1)
    {
        printf("\n--- MENU ---\n");
        printf("1. Insert at position\n");
        printf("2. Delete at position\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter position: ");
            scanf("%d", &pos);
            insert_at_position(pos);
            break;

        case 2:
            printf("Enter position: ");
            scanf("%d", &pos);
            delete_at_position(pos);
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid choice\n");
        }
    }

    return 0;
}
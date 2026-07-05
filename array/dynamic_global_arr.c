#include <stdio.h>
#include <stdlib.h>

int n, *arr;
void create_array()
{
    printf("\nEnter n: ");
    scanf("%d", &n);

    printf("\n===Insert %d elements===\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
}

void traversal()
{
    printf("[");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    printf("]");
}

void insert_new_ele()
{
    int index, element;
    printf("Enter index: ");
    scanf("%d", &index);
    printf("Enter Element: ");
    scanf("%d", &element);

    n++;
    for (int i = n; i >= index; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[index] = element;
    traversal();
}

void update_element(){
    int index, element;
    printf("Enter index: ");
    scanf("%", &index);
    printf("Enter element: ");
    scanf("%", &element);

    arr[index] = element;
}

int main()
{
    arr = (int *)malloc(n * sizeof(int));
    int ch;
    do
    {
        printf("\n\n%40s=================", " ");
        printf("\n%40s=================", " ");
        printf("\n%40s1.Create array", " ");
        printf("\n%40s2.Insert Elements", " ");
        printf("\n%40s3.Update Element", " ");
        printf("\n%40s4.Delete Element", " ");
        printf("\n%40s5.Searching Element", " ");
        printf("\n%40s6.Traversal", " ");
        printf("\n%40s7.Exit", " ");
        printf("\n%40sEnter Your choice: ", " ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            create_array();
            break;

        case 2:
            insert_new_ele();
            break;

        case 3:
            update_element();
            break;

        case 6:
            traversal();
            break;

        case 7:
            free(arr);
            exit(0);

        default:
            printf("\nEnter valid choice!!!!!!!");
        }
    } while (1);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int insert_element(int **arr, int *n)
{
    int new_ele, position;

    (*n)++;
    *arr = realloc(*arr, (*n) * sizeof(int));

    printf("Enter new element: ");
    scanf("%d", &new_ele);

    printf("\nEnter position: ");
    scanf("%d", &position);

    for (int i = *n - 1; i > position; i--)
    {
        (*arr)[i] = (*arr)[i - 1];
    }

    (*arr)[position] = new_ele;

    return 0;
}
void traversal(int arr[], int n)
{
    printf("[");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    for (int i = 0; i < n; i++) {
        
    }

    printf("]");
}

void update_element(){
    int position;
    
}

int main()
{
    int ch, *arr, n;
    do
    {
        printf("\n\n%40s=================", " ");
        printf("\n%40s=================", " ");
        printf("\n%40s1.Create array", " ");
        printf("\n%40s2.Insert Element", " ");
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
            printf("Enter n: ");
            scanf("%d", &n);

            arr = (int *)malloc(n * sizeof(int));

            printf("\n====Enter %d elements====\n", n);
            for (int i = 0; i < n; i++)
            {
                scanf("%d", &arr[i]);
            }

            for (int i = 0; i < n; i++)
            {
                printf("%d \t", arr[i]);
            }
            break;

        case 2:
            insert_element(&arr, &n);
            break;

        case 3:
            update_element();
            break;

        case 6:
            traversal(arr, n);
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
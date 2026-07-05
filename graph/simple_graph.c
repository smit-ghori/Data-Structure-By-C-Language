#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[5][5], n = 3;
    int ch, degree = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                arr[i][j] = 0;
            }

            printf("\n%d and %d is there adjacency? (0, 1): ", i, j);
            scanf("%d", &ch);

            if (ch == 0)
            {
                arr[i][j] = 0;
            }
            else
            {
                arr[i][j] = 1;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++)
    {
        degree = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[i][j])
            {
                degree++;
            }
        }
        printf("\nDegree: %d", degree);
    }
    return 0;
}
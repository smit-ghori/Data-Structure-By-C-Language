#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[10] = {12, 45, 7, 23, 89, 34, 56, 1, 90, 18};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max_index, temp;

    for (int i = 0; i < n - 1; i++)
    {
        max_index = i;
        for (int currIndex = i; currIndex < n; currIndex++)
        {
            if (arr[currIndex] < arr[max_index])
            {
                max_index = currIndex;
            }
        }
        temp = arr[i];
        arr[i] = arr[max_index];
        arr[max_index] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    return 0;
}
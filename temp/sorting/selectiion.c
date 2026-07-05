#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[10] = {12, 45, 7, 23, 89, 34, 56, 1, 90, 18};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++)
    {
        int max = i;
        for (int curr = i; curr < n; curr++)
        {
            if (arr[curr] < arr[max])
            {
                max = curr;
            }
        }
        int temp = arr[i];
        arr[i] = arr[max];
        arr[max] = temp;
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    return 0;
}
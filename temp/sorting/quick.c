#include <stdio.h>
#include <stdlib.h>

int partition(int arr[], int low, int high)
{
    int pivot = arr[low];
    int start = low + 1;
    int end = high;

    while (start < end)
    {
        // increase start when
        // while (arr[start] <= pivot)
        while (arr[start] <= pivot && start <= high)
        {
            start++;
        }

        // decrease end when
        while (arr[end] > pivot)
        {
            end--;
        }

        // if both not crossing
        if (start < end)
        {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
        }
    }

    // place pivot at correct position
    int temp = arr[low];
    arr[low] = arr[end];
    arr[end] = temp;
    return end;
}

int quick(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);

        quick(arr, low, pi - 1);
        quick(arr, pi + 1, high);
    }

    return 0;
}

int main()
{
    int arr[10] = {12, 45, 7, 23, 89, 34, 56, 1, 90, 18};
    int n = sizeof(arr) / sizeof(arr[0]);

    quick(arr, 0, n - 1);

    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    return 0;
}
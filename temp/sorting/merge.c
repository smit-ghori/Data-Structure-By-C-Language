#include <stdio.h>
#include <stdlib.h>

int merging(int arr[], int lb, int mid, int ub)
{
    int i = lb, j = mid + 1;
    int temp_arr[50], k = lb;

    while (i <= mid && j <= ub)
    {
        if (arr[i] < arr[j])
        {
            temp_arr[k++] = arr[i++];
        }
        else
        {
            temp_arr[k++] = arr[j++];
        }
    }

    while (i <= mid)
    {
        temp_arr[k++] = arr[i++];
    }

    while (j <= ub)
    {
        temp_arr[k++] = arr[j++];
    }

    for (int i = lb; i <= ub; i++)
    {
        arr[i] = temp_arr[i];
    }
    return 0;
}

int mergesort(int arr[], int lb, int ub)
{
    if (lb < ub)
    {
        int mid = (lb + ub) / 2;
        mergesort(arr, lb, mid);
        mergesort(arr, mid + 1, ub);
        merging(arr, lb, mid, ub);
    }

    return 0;
}

int main()
{
    int arr[10] = {12, 45, 7, 23, 89, 34, 56, 1, 90, 18};
    int n = sizeof(arr) / sizeof(arr[0]);

    mergesort(arr, 0, n - 1);

    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    return 0;
}
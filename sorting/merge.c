#include <stdio.h>

void display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

void merge(int arr[], int lb, int middle_point, int ub)
{
    int temp_arr[15];
    int i = lb, j = middle_point + 1, k = lb;

    while (i <= middle_point && j <= ub)
    {
        // main logic 
        // increment of i or j
        if (arr[i] < arr[j])
            temp_arr[k++] = arr[i++];
        else
            temp_arr[k++] = arr[j++];
    }

    // copy remaining elements
    while (i <= middle_point)
        temp_arr[k++] = arr[i++];

    while (j <= ub)
        temp_arr[k++] = arr[j++];

    // Copy back to original array
    for (i = lb; i <= ub; i++)
        arr[i] = temp_arr[i];
}

void mergeSort(int arr[], int lb, int ub)
{
    if (lb < ub)
    {
        int middle_point = (lb + ub) / 2;

        mergeSort(arr, lb, middle_point);
        mergeSort(arr, middle_point + 1, ub);

        merge(arr, lb, middle_point, ub);
    }
}


int main()
{
    int arr[15], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nBefore Sorting: ");
    display(arr, n);

    mergeSort(arr, 0, n - 1);

    printf("\nAfter Sorting: ");
    display(arr, n);

    return 0;
}
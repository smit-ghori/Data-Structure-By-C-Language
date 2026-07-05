#include <stdio.h>
#include <stdlib.h>

int shell(int arr[], int n)
{
    for (int gap = n / 2; gap >= 1; gap = gap / 2)
    {
        for (int j = gap; j < n; j++)
        {
            for (int i = j - gap; i >= 0; i = i - gap)
            {
                if (arr[i + gap] < arr[i])
                {
                    int temp = arr[i + gap];
                    arr[i + gap] = arr[i];
                    arr[i] = temp;
                }
                else {
                    break;
                }
            }
        }
    }

    return 0;
}

int main()
{
    int arr[10] = {12, 45, 7, 23, 89, 34, 56, 1, 90, 18};
    int n = sizeof(arr) / sizeof(arr[0]);

    shell(arr, n);

    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[10] = {9, 8, 7, 6, 5, 4, 3, 2, 1, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int gap = n / 2; gap >= 1; gap = gap / 2)
    {
        for (int j = gap; j < n; j++)
        {
            for (int i = j - gap; i >= 0; i = i - gap)
            {
                if (arr[i + gap] < arr[i])
                {
                    int temp = arr[i];
                    arr[i] = arr[i + gap];
                    arr[i + gap] = temp;
                }
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[14] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 87;

    int low = 0, high = n - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == key)
        {
            printf("\nFound at %d index!!!", mid);
            return 0;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    printf("\nElement not found!!!");
    return 0;
}
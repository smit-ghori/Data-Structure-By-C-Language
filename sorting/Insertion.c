#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[10] = {34, 56, 42, 6, 54, 22, 78, 54, 22, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    int incomingElement, prev_ofIncoming;
    for (int i = 0; i < n; i++) {
        incomingElement = arr[i];
        prev_ofIncoming = i - 1;

        while (prev_ofIncoming >= 0 && arr[prev_ofIncoming] > incomingElement)
        {
            arr[prev_ofIncoming + 1] = arr[prev_ofIncoming];
            prev_ofIncoming--;
        }
        arr[prev_ofIncoming + 1] = incomingElement;
    }

    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    return 0;
}
#include <stdio.h>
 
int main() {
    int arr[10] = {43, 54, 23, 6, 7}, n=5;
    int position = 2, element = 100;

    n++;
    for (int i=n-1; i>position; i--) {
        arr[i] = arr[i-1];
    }

    arr[position-1]=element;
    
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    return 0;
}
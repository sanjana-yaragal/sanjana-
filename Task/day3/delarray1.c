#include <stdio.h>

int main() {

    int arr[10] = {10, 20, 30, 40, 50};
    int size = 5;
    int pos = 2;                      // Position to delete (index)

    for(int i = pos; i < size - 1; i++) { // Line 9: Start at delete position
        arr[i] = arr[i + 1];               // Line 10: Shift elements left
    }

    size--;                             // Line 13: Reduce size

    printf("Array after deletion:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

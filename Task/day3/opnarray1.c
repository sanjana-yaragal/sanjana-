#include <stdio.h>

int main() {

    int arr[10] = {10, 20, 30, 40, 50,60,70}; // Line 5: Initial array with 5 elements
    int size = 7;                       // Line 6: Current size of the array
    int pos = 3;                        // Line 7: Position where value will be inserted (index)
    int value = 48;                     // Line 8: New value to insert

    // Shift elements to the right
    for(int i = size; i > pos; i--) {  // Line 11: Start from last element and move backward
        arr[i] = arr[i - 1];           // Line 12: Shift each element one step right
    }

    arr[pos] = value;                  // Line 15: Insert new value at position
    size++;                             // Line 16: Increase array size

    printf("Array after insertion:\n");
    for(int i = 0; i < size; i++) {    // Line 19: Loop to print updated array
        printf("%d ", arr[i]);
    }
return 0;
}
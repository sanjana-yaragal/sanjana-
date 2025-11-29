include <stdio.h>

int main() {

    int https://codeshare.io/arr[10] = {10, 20, 30, 40, 50, 60, 70};  
    int sizhttps://codeshare.io/e = 7;

    printf("Original Array:\n");
    for(int i = 0; i < size; i++)
        printf("%d ", arr[i]);

    printf("\n\n");
https://codeshare.io/
    // 1. INSERT element 48 at index 3
    int insertIndex = 3;
    int newValue = 48;

    for(int i = size; i > insertIndex; i--) {  
        arr[i] = arr[i - 1];
    }
    arr[insertIndex] = newValue;
    size++;

    printf("After Inserting 48 at Index 3:\n");
    for(int i = 0; i < size; i++)
        printf("%d ", arr[i]);

    printf("\n\n");

    // 2. DELETE element at index 5
    int deleteIndex = 5;

    for(int i = deleteIndex; i < size - 1; i++) {  
        arr[i] = arr[i + 1];
    }
    size--;

    printf("After Deleting Element at Index 5:\n");
    for(int i = 0; i < size; i++)
        printf("%d ", arr[i]);

    printf("\n\n");

    // 3. UPDATE element at index 6 → new value = 33
    int updateIndex = 6;
    int updateValue = 33;

    if(updateIndex < size) {
        arr[updateIndex] = updateValue;
    }


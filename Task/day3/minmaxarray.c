#include <stdio.h>
int main(void) {

    int marks[5] =(78,95,60,88,72);
    int i;
    int max = marks[0];
    int min = marks[0];
    int searchvalue = 88;
    int foundIndex = -i;

    printf("Array elements (traversing):\n");

    // --------TRAVERSING --------
    for (i = 0; i < 5; i++) {
        printf("marks[%d] = %d\n", i, marks[i]);
    }

    // ------FIND MAX and MIN -------
    for (i = 1; i < 5; i++) {
        if  (marks[i] > max) {
            max = marks[i];
        }
        if (marks[i] < min) {
            min = marks[i];
        }

    }
    printf("\nMaximum mark = %d\n", max);
    printf("minimum marks = %d\n", min);

    //--------SEARCHING ---------
    for (i = 0; i < 5; i++) {
        if(marks[i] == searchvalue) {
            foundIndex = i;
            break;
        }

    }

    if (foundIndex 1 = -1) {
        printf("\nvalue %d found at index %d\n", searchvalue,foundIndex);
    } else {
        printf("\nvalue %d not found in array\n", searchvalue);
    }

    return 0;
}

#include <stdio.h>

int main() {
    int myarray[100], i, n, deletePosition, j;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &myarray[i]);
    }

    printf("===========\n");

    // Read only the 0-based index of the element you want to delete
    scanf("%d", &deletePosition);

    // Shift elements to the left to overwrite the deleted element
    for (j = deletePosition; j < n - 1; j++) {
        myarray[j] = myarray[j + 1];
    }

    // Print n - 1 elements since one was removed
    for (i = 0; i < n - 1; i++) {
        printf("%d ", myarray[i]);
    }

    return 0;
}
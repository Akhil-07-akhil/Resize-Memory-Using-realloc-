#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int oldSize, newSize;

    printf("Enter the initial number of elements: ");
    if (scanf("%d", &oldSize) != 1 || oldSize <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int *arr = malloc((size_t)oldSize * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d integers: ", oldSize);
    for (int i = 0; i < oldSize; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the new number of elements: ");
    if (scanf("%d", &newSize) != 1 || newSize <= 0) {
        printf("Invalid size.\n");
        free(arr);
        return 1;
    }

    int *temp = realloc(arr, (size_t)newSize * sizeof(int));
    if (temp == NULL) {
        printf("Memory reallocation failed.\n");
        free(arr);
        return 1;
    }
    arr = temp;

    if (newSize > oldSize) {
        printf("Enter %d additional integers: ", newSize - oldSize);
        for (int i = oldSize; i < newSize; i++) {
            scanf("%d", &arr[i]);
        }
    }

    printf("Array after resizing: ");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    free(arr);
    return 0;
}
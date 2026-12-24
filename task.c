#include <stdio.h>
#include <stdlib.h>

int *push(int *arr, size_t size, int value) {
    int *newarr = malloc((size + 1) * sizeof(int));

    if (newarr == NULL) {
        return NULL;
    }

    for (size_t i = 0; i < size; i++) {
        newarr[i] = arr[i];
    }

    newarr[size] = value;

    free(arr);

    return newarr;
}

int main() {
    size_t size = 3;

    int *arr = malloc(size * sizeof(int));

    if (arr == NULL) {
        return 1;
    }

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;

    int *temp = push(arr, size, 40);

    if (temp == NULL) {
        free(arr);
        return 1;
    }

    arr = temp;
    size++;

    for (size_t i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}

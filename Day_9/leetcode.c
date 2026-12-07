#include <stdio.h>
#include <stdlib.h>

int checksort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return 1;
        }
    }
    return 0;
}
void minimumPairSum(int arr[], int *n) {
    if (*n < 2) {
        return;
    }

    int minIdx = 0;
    for (int i = 0; i < *n - 1; i++) {
        if ((arr[minIdx] + arr[minIdx + 1]) > (arr[i] + arr[i + 1])) {
            minIdx = i;
        }
    }

    arr[minIdx] = arr[minIdx] + arr[minIdx + 1];
    for (int i = minIdx + 1; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" -> ");
        }
    }
    printf("\n");
}

int main(void) {
    int n;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        perror("Failed to allocate memory");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            free(arr);
            return 1;
        }
    }

    printf("Initial array: ");
    printArray(arr, n);

    int operations = 0;
    while (checksort(arr, n) != 0) {
        minimumPairSum(arr, &n);
        operations++;
        printf("After step: ");
        printArray(arr, n);
    }

    printf("Number of operations: %d\n", operations);

    free(arr);
    return 0;
}

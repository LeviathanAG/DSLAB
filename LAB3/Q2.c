#include <stdio.h>
#include <stdlib.h>

// Function to find index of minimum element starting from ptr
int minIndex(int *ptr, int n) {
    int min_idx = 0;
    for(int i = 1; i < n; i++) {
        if(*(ptr + i) < *(ptr + min_idx))
            min_idx = i;
    }
    return min_idx;
}

// Recursive Selection Sort function using pointers
void recursiveSelectionSort(int *arr, int n) {
    if(n <= 1) return; // base case

    int min_idx = minIndex(arr, n);
    // Swap minimum with first element
    if(min_idx != 0) {
        int temp = *arr;
        *arr = *(arr + min_idx);
        *(arr + min_idx) = temp;
    }

    // Recursively sort remaining array
    recursiveSelectionSort(arr + 1, n - 1);
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if(!arr) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", arr + i);

    recursiveSelectionSort(arr, n);

    printf("Array after recursive Selection Sort:\n");
    for(int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");

    free(arr);
    return 0;
}

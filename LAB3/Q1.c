#include <stdio.h>
#include <stdlib.h>

// Function to find the smallest element in an array using pointers
int findSmallest(int *arr, int n) {
    int *ptr = arr;
    int min = *ptr;
    for(int i = 1; i < n; i++) {
        ptr++; // move to next element
        if(*ptr < min)
            min = *ptr;
    }
    return min;
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Dynamically allocate array
    int *arr = (int *)malloc(n * sizeof(int));
    if(!arr) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", arr + i); // pointer-style input

    int smallest = findSmallest(arr, n);
    printf("The smallest element in the array is: %d\n", smallest);

    free(arr); // free memory
    return 0;
}

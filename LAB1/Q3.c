#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    printf("Starting Bubble Sort...\n");
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            printf("Comparing arr[%d]=%d and arr[%d]=%d\n", j, arr[j], j+1, arr[j+1]);
            if(arr[j] > arr[j+1]) {
                printf("Swapping %d and %d\n", arr[j], arr[j+1]);
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    int i, j, min_idx, temp;
    printf("Starting Selection Sort...\n");
    for(i = 0; i < n - 1; i++) {
        min_idx = i;
        for(j = i + 1; j < n; j++) {
            printf("Comparing arr[%d]=%d and arr[%d]=%d\n", j, arr[j], min_idx, arr[min_idx]);
            if(arr[j] < arr[min_idx]) min_idx = j;
        }
        if(min_idx != i) {
            printf("Swapping arr[%d]=%d and arr[%d]=%d\n", i, arr[i], min_idx, arr[min_idx]);
            temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}

void insertionSort(int arr[], int n) {
    int i, j, key;
    printf("Starting Insertion Sort...\n");
    for(i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        printf("Inserting element arr[%d]=%d into sorted subarray\n", i, key);
        while(j >= 0 && arr[j] > key) {
            printf("arr[%d]=%d is greater than key=%d, moving it to arr[%d]\n", j, arr[j], key, j+1);
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

void display(int arr[], int n) {
    int i;
    printf("Array: ");
    for(i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int n=100, choice, i;
    // printf("Enter number of elements: ");
    // scanf("%d", &n);

    int arr[100], original[100];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        original[i] = arr[i]; // store original array to reset before each sort
    }

    while(1) {
        printf("\nSorting Menu:\n");
        printf("1. Bubble Sort\n");
        printf("2. Selection Sort\n");
        printf("3. Insertion Sort\n");
        printf("4. Display Current Array\n");
        printf("5. Reset to Original Array\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                bubbleSort(arr, n);
                display(arr, n);
                break;
            case 2:
                selectionSort(arr, n);
                display(arr, n);
                break;
            case 3:
                insertionSort(arr, n);
                display(arr, n);
                break;
            case 4:
                display(arr, n);
                break;
            case 5:
                for(i = 0; i < n; i++) arr[i] = original[i];
                printf("Array reset to original input.\n");
                break;
            case 6:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}

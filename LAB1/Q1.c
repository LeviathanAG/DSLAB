#include <stdio.h>

int main() {
    int n=10, key, i;
    int found = 0;

    // Input size of array
    

    int arr[10];

    // Input array elements
    printf("Enter %d integer elements:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Input key to search
    printf("Enter the key element to search: ");
    scanf("%d", &key);

    // Linear search process
    for (i = 0; i < n; i++) {
        printf("Checking element at index %d: %d\n", i, arr[i]);
        if (arr[i] == key) {
            printf("Key %d found at position %d (index %d)\n", key, i + 1, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Key %d was not found in the array.\n", key);
    }

    return 0;
}

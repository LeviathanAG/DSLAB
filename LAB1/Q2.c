#include <stdio.h>

int main() {
    int n=10, key, i;

  
    int arr[10];

    // Input array elements (assume sorted)
    printf("Enter %d integer elements in sorted order:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Input key to search
    printf("Enter the key element to search: ");
    scanf("%d", &key);

    int low = 0, high = n - 1, mid;
    int found = 0;

    // Binary search process
    while (low <= high) {
        mid = (low + high) / 2;
        printf("Checking middle element at index %d: %d\n", mid, arr[mid]);

        if (arr[mid] == key) {
            printf("Key %d found at position %d (index %d)\n", key, mid + 1, mid);
            found = 1;
            break;
        } else if (arr[mid] < key) {
            printf("Key is greater than %d, searching right half\n", arr[mid]);
            low = mid + 1;
        } else {
            printf("Key is less than %d, searching left half\n", arr[mid]);
            high = mid - 1;
        }
    }

    if (!found) {
        printf("Key %d was not found in the array.\n", key);
    }

    return 0;
}

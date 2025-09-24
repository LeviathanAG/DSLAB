#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL, *rear = NULL;

void enqueue(int val) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (!newNode) { 
        printf("Memory allocation failed!\n");
        return;
    }
    newNode->data = val;
    newNode->next = NULL;

    if (rear == NULL) {           // empty queue
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Enqueued: %d\n", val);
}

int dequeue() {
    if (front == NULL) {
        printf("Queue empty!\n");
        return -1;
    }
    struct Node *temp = front;
    int val = temp->data;
    front = front->next;
    if (front == NULL) rear = NULL; // queue became empty
    free(temp);
    printf("Dequeued: %d\n", val);
    return val;
}

void display() {
    if (front == NULL) {
        printf("Queue empty!\n");
        return;
    }
    struct Node *curr = front;
    printf("Queue: ");
    while (curr != NULL) {
        printf("%d ", curr->data);
        curr = curr->next;
    }
    printf("\n");
}

int main() {
    int choice, val;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                enqueue(val);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
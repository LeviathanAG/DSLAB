#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient {
    char name[30];
    int age;
    int priority;
    struct Patient *next;
};

struct Patient *front = NULL, *rear = NULL;

void enqueue(char *name, int age, int priority) {
    struct Patient *newNode = malloc(sizeof(struct Patient));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        return;
    }
    strcpy(newNode->name, name);
    newNode->age = age;
    newNode->priority = priority;
    newNode->next = NULL;

    if (rear == NULL) { // empty queue
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Enqueued: %s (Age %d, Priority %d)\n", name, age, priority);
}

void dequeue() {
    if (front == NULL) {
        printf("Queue empty!\n");
        return;
    }
    struct Patient *temp = front;
    printf("Dequeued: %s (Age %d, Priority %d)\n", temp->name, temp->age, temp->priority);
    front = front->next;
    if (front == NULL) rear = NULL;
    free(temp);
}

void display() {
    if (front == NULL) {
        printf("Queue empty!\n");
        return;
    }
    struct Patient *curr = front;
    printf("\nCurrent Queue:\n");
    while (curr != NULL) {
        printf("Name: %s | Age: %d | Priority: %d\n", curr->name, curr->age, curr->priority);
        curr = curr->next;
    }
}

int main() {
    int choice;
    char name[30];
    int age, priority;

    while (1) {
        printf("\n1. Enqueue Patient");
        printf("\n2. Dequeue Patient");
        printf("\n3. Display Queue");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;

        switch(choice) {
            case 1:
                printf("Enter name: ");
                scanf("%s", name);
                printf("Enter age: ");
                scanf("%d", &age);
                printf("Enter priority: ");
                scanf("%d", &priority);
                enqueue(name, age, priority);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}

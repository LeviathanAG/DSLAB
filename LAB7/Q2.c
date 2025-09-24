#include <stdio.h>
#include <stdlib.h>

#define MAX 5  // size of queue

int queue[MAX];
int front = 0, rear = -1, count = 0;

int isFull()  { return count == MAX; }
int isEmpty() { return count == 0;  }

void enqueue(int x) {
    if (isFull()) {
        printf("Queue full! Cannot insert %d\n", x);
        return;
    }
    rear = (rear + 1) % MAX;
    queue[rear] = x;
    count++;
    printf("Enqueued: %d\n", x);
}

int dequeue() {
    if (isEmpty()) {
        printf("Queue empty!\n");
        return -1;
    }
    int x = queue[front];
    front = (front + 1) % MAX;
    count--;
    printf("Dequeued: %d\n", x);
    return x;
}

void display() {
    if (isEmpty()) {
        printf("Queue empty!\n");
        return;
    }
    printf("Queue: ");
    for (int i = 0; i < count; i++)
        printf("%d ", queue[(front + i) % MAX]);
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

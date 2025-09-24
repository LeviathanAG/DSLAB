#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX 10  // max queue size
#define NAME_LEN 20

typedef struct {
    int id;
    char name[NAME_LEN];
} Task;

Task queue[MAX];
int front = 0, rear = -1, count = 0;

int isFull() { return count == MAX; }
int isEmpty() { return count == 0; }

void enqueue(Task t) {
    if (isFull()) { printf("Queue full, cannot add %s\n", t.name); return; }
    rear = (rear + 1) % MAX;
    queue[rear] = t;
    count++;
    printf("Enqueued: %d - %s\n", t.id, t.name);
}

Task dequeue() {
    Task t = {-1,""};
    if (isEmpty()) { printf("Queue empty!\n"); return t; }
    t = queue[front];
    front = (front + 1) % MAX;
    count--;
    printf("Printing: %d - %s\n", t.id, t.name);
    return t;
}

int main() {
    srand(time(NULL));
    int i;
    // simulate 5 random arrivals
    for (i = 0; i < 5; i++) {
        Task t;
        t.id = rand() % 100;
        sprintf(t.name, "Doc%d", i+1);
        enqueue(t);
    }

    // simulate printing all jobs
    while (!isEmpty()) dequeue();

    return 0;
}

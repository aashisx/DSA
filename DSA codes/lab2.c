#include <stdio.h>
#define SIZE 5

void enQueue(int);
void deQueue();
void display();

int items[SIZE], front = -1, rear = -1;

void enQueue(int value) {
    if (rear == SIZE - 1) {
        printf("\nQueue is Full!!");
    } else {
        if (front == -1) {
            front = 0;
        }
        rear++;
        items[rear] = value;
        printf("\nInserted :%d", value);
    }
}
void deQueue() {
    if (front == -1) {
        printf("\nQueue is Empty!!");
    } else {
        printf("\nDeleted : %d", items[front]);
        front++;
        if (front > rear) {
            front = rear = -1;
        }
    }
}
int isEmpty() {
    return (front == -1);
}

int isFull() {
    return (rear == SIZE - 1);
}

int getFront() {
    if (!isEmpty())
        return items[front];
    else {
        printf("Queue is Empty!!\n");
        return -1;
    }
}

int getRear() {
    if (!isEmpty())
        return items[rear];
    else {
        printf("Queue is Empty!!\n");
        return -1;
    }
}

int size() {
    if (isEmpty())
        return 0;
    else
        return rear - front + 1;
}
// Function to print the queue
void display() {
    if (rear == -1) {
        printf("\nQueue is Empty!!!");
    } else {
        int i;
        printf("\nQueue elements are:\n");
        for (i = front; i <= rear; i++) {
            printf("%d ", items[i]);
        }
    }
    printf("\n");
}
int main() {
    // deQueue is not possible on empty queue
    deQueue();

    // enQueue 5 elements
    enQueue(1);
    enQueue(2);
    enQueue(3);
    enQueue(4);
    enQueue(5);

    // 6th element can't be added because the queue is full
    enQueue(6);

    display();

    // deQueue removes element entered first (i.e., 1)
    deQueue();

    // Now we have just 4 elements
    display();
    printf("Front element: %d\n", getFront());
    printf("Rear element: %d\n", getRear());
    printf("Is queue empty? %s\n", isEmpty() ? "Yes" : "No");
    printf("Is queue full? %s\n", isFull() ? "Yes" : "No");
    printf("Queue size: %d\n", size());

    return 0;
}
#include <stdio.h>

#define SIZE 5

int items[SIZE];
int front = -1, rear = -1;

// check if the queue is full
int isFull() {
    return (front == (rear + 1) % SIZE);
}

// check if the queue is empty
int isEmpty() {
    if (front == -1) return 1;
    return 0;
}
// adding an element
void enQueue(int element) {
    if (isFull()) {
        printf("\nQueue is full!!\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        rear = (rear + 1) % SIZE;
        items[rear] = element;
        printf("\nInserted: %d", element);
    }
}
// removing an element
int deQueue() {
    int element;
    if (isEmpty()) {
        printf("\nQueue is empty!\n");
        return -1;
    } else {
        element = items[front];
        if (front == rear) {
            // Queue had only one element, so reset it
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % SIZE;  // Circular increment
        }
        printf("\nDeleted element: %d\n", element);
        return element;
    }
}
int getFront() {
    if (!isEmpty())
        return items[front];
    else {
        printf("Queue is empty!\n");
        return -1;
    }
}

int getRear() {
    if (!isEmpty())
        return items[rear];
    else {
        printf("Queue is empty!\n");
        return -1;
    }
}
// display the queue
void display() {
    int i;
    if (isEmpty()) {
        printf("\nEmpty Queue\n");
    } else {
        printf("\nFront: %d", front);
        printf("\nItems: ");
        for (i = front; i != rear; i = (i + 1) % SIZE) {
            printf("%d ", items[i]);
        }
        printf("%d", items[i]);  // Print the last element
        printf("\nRear: %d\n", rear);
    }
}
int main() {
    // Fails because queue is empty (front = -1)
    deQueue();

    // Enqueue 5 elements (fills the queue)
    enQueue(1);
    enQueue(2);
    enQueue(3);
    enQueue(4);
    enQueue(5);

    // Fails to enqueue because queue is full
    enQueue(6);

    display();

    // Dequeue two elements (removes 1 and 2)
    deQueue();
    deQueue();

    display();

    // Enqueue two more elements (should wrap around and fill the queue)
    enQueue(7);
    enQueue(8);

    display();

    printf("Is queue empty? %s\n", isEmpty() ? "Yes" : "No");
    printf("Is queue full? %s\n", isFull() ? "Yes" : "No");
    printf("Front element: %d\n", getFront());
    printf("Rear element: %d\n", getRear());

    return 0;
}
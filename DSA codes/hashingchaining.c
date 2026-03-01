#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

struct Node {
    int data;
    struct Node *next;
};

struct Node *hashTable[SIZE];

// Initialize
void init() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = NULL;
}

// Insert key (chaining)
void insert(int key) {
    int index = key % SIZE;
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = key;
    newNode->next = hashTable[index];
    hashTable[index] = newNode;
    printf("Inserted %d at index %d (chain)\n", key, index);
}

void display() {
    printf("Hash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d --> ", i);
        struct Node *temp = hashTable[i];
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    init();
    insert(10);
    insert(20);
    insert(30);
    insert(25); // will go to chain
    insert(35);
    display();
    return 0;
}
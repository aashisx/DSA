#include <stdio.h>
#define SIZE 10
int hashTable[SIZE];

// Initialize
void init()
{
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

// Insert key (linear probing)
void insert(int key)
{
    int index = key % SIZE;
    int start = index;
    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;
        if (index == start) {
            printf("Hash table is full, cannot insert %d\n", key);
            return;
        }
    }
    hashTable[index] = key;
    printf("Inserted %d at index %d\n", key, index);
}

void display()
{
    printf("Hash Table:\n");
    for (int i = 0; i < SIZE; i++)
    {
        if (hashTable[i] != -1)
            printf("%d --> %d\n", i, hashTable[i]);
        else
            printf("%d --> empty\n", i);
    }
}

int main()
{
    init();
    insert(10);
    insert(20);
    insert(30);
    insert(25); // collision handled
    insert(35);
    display();
    return 0;
}
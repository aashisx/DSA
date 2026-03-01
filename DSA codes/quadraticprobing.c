#include <stdio.h>
#define SIZE 10
int hashTable[SIZE];

// Initialize
void init()
{
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

// Insert key (quadratic probing)
void insert(int key)
{
    int index = key % SIZE;
    int i = 0;
    int newIndex;
    while (hashTable[(index + i * i) % SIZE] != -1 && i < SIZE) {
        i++;
    }
    if (i == SIZE) {
        printf("Hash table is full, cannot insert %d\n", key);
        return;
    }
    newIndex = (index + i * i) % SIZE;
    hashTable[newIndex] = key;
    printf("Inserted %d at index %d\n", key, newIndex);
}

void display()
{
    printf("Hash Table:\n");
    for (int i = 0; i < SIZE; i++) {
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
    insert(25); // collision handled with quadratic
    insert(35);
    display();
    return 0;
}

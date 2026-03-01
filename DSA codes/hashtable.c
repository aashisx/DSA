#include <stdio.h>
#define SIZE 10
int hashTable[SIZE];

// Initialize
void init()
{
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

// Insert key
void insert(int key)
{
    int index = key % SIZE; // Division method
    if (hashTable[index] == -1)
    {
        hashTable[index] = key;
        printf("Inserted %d at index %d\n", key, index);
    }
    else
    {
        printf("Collision at index %d for key %d (not handled)\n", index, key);
    }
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
    insert(25);
    insert(35);
    display();
    return 0;
}
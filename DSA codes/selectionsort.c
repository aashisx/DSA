#include <stdio.h>
void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int smallest_idx = i;
        for (int j = i + 1; j < n; j++)
        { // FIXED CONDITION HERE
            if (arr[j] < arr[smallest_idx])
            {
                smallest_idx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[smallest_idx];
        arr[smallest_idx] = temp;
    }
}
int main()
{
    int n = 5;
    int arr[] = {4, 5, 1, 8, 9};
    selectionSort(arr, n);
    printf("Sorted using Selection sort:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
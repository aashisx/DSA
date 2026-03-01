#include <stdio.h>
void quickSort_recursion(int arr[], int low, int high);
int partition(int arr[], int low, int high);
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
void quickSort(int arr[], int n)
{
    quickSort_recursion(arr, 0, n - 1);
}
void quickSort_recursion(int arr[], int low, int high)
{
    if (low < high)
    {
        int pivot_index = partition(arr, low, high);
        quickSort_recursion(arr, low, pivot_index - 1);
        quickSort_recursion(arr, pivot_index + 1, high);
    }
}
int partition(int arr[], int low, int high)
{
    int pivot_value = arr[high];
    int i = low;

    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot_value)
        {
            swap(&arr[i], &arr[j]);
            i++;
        }
    }
    swap(&arr[i], &arr[high]);
    return i;
}
int main()
{
    int n = 5;
    int arr[] = {4, 5, 1, 8, 9};

    quickSort(arr, n);
    printf("Sorted using Quick sort:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
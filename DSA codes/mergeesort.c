#include <stdio.h>
void mergeSort_recursion(int arr[], int l, int r);
void mergeSort_arrays(int arr[], int l, int m, int r);
void mergeSort(int arr[], int n)
{
    mergeSort_recursion(arr, 0, n - 1);
}
void mergeSort_recursion(int arr[], int l, int r)
{
    if (l < r)
    {
        int m = l + (r - l) / 2;
        mergeSort_recursion(arr, l, m);
        mergeSort_recursion(arr, m + 1, r);
        mergeSort_arrays(arr, l, m, r);
    }
}
void mergeSort_arrays(int arr[], int l, int m, int r)
{
    int left_length = m - l + 1;
    int right_length = r - m;
    int temp_left[left_length];
    int temp_right[right_length];

    for (int i = 0; i < left_length; i++)
        temp_left[i] = arr[l + i];
    for (int i = 0; i < right_length; i++)
        temp_right[i] = arr[m + 1 + i];

    int i = 0, j = 0, k = l;
    while (i < left_length && j < right_length)
    {
        if (temp_left[i] <= temp_right[j])
        {
            arr[k] = temp_left[i];
            i++;
        }
        else
        {
            arr[k] = temp_right[j];
            j++;
        }
        k++;
    }
    while (i < left_length)
    {
        arr[k] = temp_left[i];
        i++;
        k++;
    }
    while (j < right_length)
    {
        arr[k] = temp_right[j];
        j++;
        k++;
    }
}
int main()
{
    int n = 10;
    int arr[] = {4, 5, 1, 8, 9, 10, 88, 3, 2, 7};
    mergeSort(arr, n);
    printf("Sorted using Merge sort:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
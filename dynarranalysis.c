#include <stdio.h>
#include <stdlib.h>

void displayArray(int *arr, int n)
{
    int i;

    printf("\nArray elements: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

int findMaximum(int *arr, int n)
{
    int max = arr[0];
    int i;

    for (i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

int findMinimum(int *arr, int n)
{
    int min = arr[0];
    int i;

    for (i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    return min;
}

int calculateSum(int *arr, int n)
{
    int sum = 0;
    int i;

    for (i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    return sum;
}

int searchElement(int *arr, int n, int key)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            return i;
        }
    }

    return -1;
}

int countFrequency(int *arr, int n, int key)
{
    int count = 0;
    int i;

    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            count++;
        }
    }

    return count;
}

void reverseArray(int *arr, int n)
{
    int i, temp;

    for (i = 0; i < n / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
}

int main()
{
    int *arr;
    int n, i;
    int key;
    int position;
    int sum;
    float average;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Invalid number of elements.\n");
        return 0;
    }
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 0;
    }
    printf("Enter %d integer elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    displayArray(arr, n);
    printf("\nMaximum element = %d", findMaximum(arr, n));
    printf("\nMinimum element = %d", findMinimum(arr, n));
    sum = calculateSum(arr, n);
    average = sum / (float)n;
    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", average);
    printf("\n\nEnter element to search: ");
    scanf("%d", &key);
    position = searchElement(arr, n, key);
    if (position != -1)
    {
        printf("Element found at position %d.\n", position + 1);
    }
    else
    {
        printf("Element not found.\n");
    }
    printf("Frequency of %d = %d\n",
           key, countFrequency(arr, n, key));
    reverseArray(arr, n);
    printf("\nArray after reversing:");
    displayArray(arr, n);
    free(arr);
    printf("\nMemory released successfully.\n");
    return 0;
}
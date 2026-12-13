
#include <stdio.h>

// Function for Linear Search
int linearSearch(int a[], int n, int key)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            return i;
        }
    }

    return -1;
}

// Function for Binary Search
int binarySearch(int a[], int n, int key)
{
    int beg = 0, end = n - 1, mid;

    while (beg <= end)
    {
        mid = (beg + end) / 2;

        if (a[mid] == key)
        {
            return mid;
        }
        else if (a[mid] > key)
        {
            end = mid - 1;
        }
        else
        {
            beg = mid + 1;
        }
    }

    return -1;
}

// Function for Fibonacci Search
int fibonacciSearch(int a[], int n, int key)
{
    int fib2 = 0, fib1 = 1, fibM;
    int offset = -1, mid;

    fibM = fib2 + fib1;

    while (fibM < n)
    {
        fib2 = fib1;
        fib1 = fibM;
        fibM = fib2 + fib1;
    }

    while (fibM > 1)
    {
        mid = offset + fib2;

        if (mid >= n)
        {
            mid = n - 1;
        }

        if (a[mid] < key)
        {
            fibM = fib1;
            fib1 = fib2;
            fib2 = fibM - fib1;
            offset = mid;
        }
        else if (a[mid] > key)
        {
            fibM = fib2;
            fib1 = fib1 - fib2;
            fib2 = fibM - fib1;
        }
        else
        {
            return mid;
        }
    }

    if (fib1 && offset + 1 < n &&
        a[offset + 1] == key)
    {
        return offset + 1;
    }

    return -1;
}

// Function to sort array
void sortArray(int a[], int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Main Function
int main()
{
    int a[100], n, key, choice, i, pos;

    printf("Enter size of array: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid array size");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    printf("\n1. Linear Search");
    printf("\n2. Binary Search");
    printf("\n3. Fibonacci Search");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        pos = linearSearch(a, n, key);
    }
    else if (choice == 2)
    {
        sortArray(a, n);
        pos = binarySearch(a, n, key);
    }
    else if (choice == 3)
    {
        sortArray(a, n);
        pos = fibonacciSearch(a, n, key);
    }
    else
    {
        printf("Invalid choice");
        return 0;
    }

    if (pos != -1)
    {
        printf("Element found at position %d", pos + 1);
    }
    else
    {
        printf("Element not found");
    }

    return 0;
}

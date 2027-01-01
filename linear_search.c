/*
 * Problem Statement:
 * Develop a C program to search for a specific key value
 * within a set of n values.
 */

#include <stdio.h>

int linearsearch(int arr[], int n, int key)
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

int main()
{
    int n, i, key, result;
    printf("Enter the number of elements(n):");
    scanf("%d", &n);
    int values[n];
    printf("Enter %d integer values:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &values[i]);
    }
    printf("Enter the key value to search for:");
    scanf("%d", &key);
    result = linearsearch(values, n, key);
    if (result != -1)
    {
        printf("Key %d found at index %d\n", key, result);
    }
    else
    {
        printf("Key %d not found in the set\n", key);
    }
    return 0;
}

/*
 * Problem Statement:
 * In a baggage room, luggage is arranged based on weight.
 * Write a C program that reads the weight of each luggage and
 * arranges them in descending order of weight.
 */

#include <stdio.h>

int main()
{
    int i, j, n;
    printf("Enter the total no. of luggage pieces:");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("No luggage to arrange\n");
        return 1;
    }
    float weight[n];
    printf("\nEnter weight for each luggage (in kg):\n");
    for (i = 0; i < n; i++)
    {
        printf("luggage %d:", i + 1);
        scanf("%f", &weight[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (weight[j] < weight[j + 1])
            {
                float temp = weight[j];
                weight[j] = weight[j + 1];
                weight[j + 1] = temp;
            }
        }
    }
    printf("Baggage Arrangement:\n");
    printf("(Bottom to top)\n");
    for (i = 0; i < n; i++)
    {
        printf("position %d: %.2f kg\n", i + 1, weight[i]);
    }
    return 0;
}

/*
 * Problem Statement:
 * In an NCC parade, students march in according to their roll numbers.
 * Write a C program that receives the marching in order and determines
 * the marching out order, which is the reverse of the initial order.
 */

#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter the no. of students in parade:");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Invalid\n");
        return 1;
    }
    int roll_no[n];
    printf("\nEnter the roll nos. in their MARCHING IN order:\n");
    for (i = 0; i < n; i++)
    {
        printf("student %d:", i + 1);
        scanf("%d", &roll_no[i]);
    }
    printf("Confirming marching in order:");
    for (i = 0; i < n; i++)
    {
        printf(" %d", roll_no[i]);
    }
    printf("\n");
    printf("Determined MARCHING OUT order:");
    for (i = n - 1; i >= 0; i--)
    {
        printf(" %d", roll_no[i]);
    }
    printf("\n");
    return 0;
}

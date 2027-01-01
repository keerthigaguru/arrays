/*
 * Problem Statement:
 * Write a C program that reads two matrices A and B and verifies
 * whether B is the inverse of A.
 */

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#define EPSILON 0.001

int main()
{
    int n, i, j, k;
    float A[10][10];
    float B[10][10];
    float product[10][10];
    int identity = 1;
    printf("Enter the order (N) of the square matrices (max%d):", 10);
    scanf("%d", &n);
    if (n <= 0 || n > 10)
    {
        printf("Error : Invalid matrix order.\n");
        return 1;
    }
    printf("\nEnter elements for matrix A(%dx%d):\n", n, n);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("A[%d][%d]:", i, j);
            scanf("%f", &A[i][j]);
        }
    }
    printf("\nEnter elements for matrix B(%dx%d):\n", n, n);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("B[%d][%d]:", i, j);
            scanf("%f", &B[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            product[i][j] = 0;
            for (k = 0; k < n; k++)
            {
                product[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    printf("\nProduct of A*B is:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%8.2f", product[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (i == j)
            {
                if (fabs(product[i][j] - 1.0) > EPSILON)
                {
                    identity = 0;
                    break;
                }
            }
            else
            {
                if (fabs(product[i][j]) > EPSILON)
                {
                    identity = 0;
                    break;
                }
            }
        }
    }
    if (identity == 1)
    {
        printf("B is inverse of A.\n");
    }
    else
    {
        printf("B is not the inverse of A.\n");
    }
    return 0;
}

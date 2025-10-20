#include <stdio.h>
int main()
{
    int i, j, r, c;
    printf("Enter the number of rows:");
    scanf("%d", &r);
    printf("Enter the number of columns:");
    scanf("%d", &c);
    int arr[r][c];
    printf("Enter elements of sparse matrix\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Sparse matrix is:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    int count = 0;
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            if (arr[i][j] != 0)
                count++;
        }
    }
    printf("Sparse matrix in 3 tuple format is:\n");
    printf(" %d %d %d", r, c, count);
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            if (arr[i][j] != 0)
            {
                printf("\n %d %d %d ", i, j, arr[i][j]);
            }
        }
    }
    return 0;
}
// WAP to perform transpose of a given sparse matrix in 3-tuple format.
#include <stdio.h>
int nz;
int main()
{
    printf("Enter the no. of nonzero elements: ");
    scanf("%d", &nz);
    int arr[nz + 1][3];

    printf("Enter the total numbmer of row,col,nz \n");
    scanf("%d %d %d", &arr[0][0], &arr[0][1], &arr[0][2]);
    printf("Enter the elements of the sarse matrix in 3 tuple form: \n");
    for (int i = 1; i < nz + 1; i++)
    {
        printf("Enter row[%d,0], column[%d,1] and value of non zero number[%d,2]: \n", i, i, i);
        scanf("%d %d %d", &arr[i][0], &arr[i][1], &arr[i][2]);
    }

    printf("\nThe sparse matrix is: \n");
    for (int i = 0; i < nz + 1; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    int temp;
    for (int i = 0; i < nz + 1; i++)
    {
        temp = arr[i][0];
        arr[i][0] = arr[i][1];
        arr[i][1] = temp;
    }

    for (int i = 1; i < nz + 1; i++)
    {
        if (arr[i][0] > arr[i + 1][0])
        {
            for (int j = 0; j < 3; j++)
            {
                temp = arr[i][j];
                arr[i][j] = arr[i + 1][j];
                arr[i + 1][j] = temp;
            }
        }

        if (arr[i][0] == arr[i + 1][0])
        {
            for (int j = 0; j < 3; j++)
            {
                temp = arr[i][j];
                arr[i][j] = arr[i + 1][j];
                arr[i + 1][j] = temp;
            }
        }
    }

    printf("\nThe tranpose of sparse matrix is: \n");
    for (int i = 0; i < nz + 1; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
        
    }
return 0;
}
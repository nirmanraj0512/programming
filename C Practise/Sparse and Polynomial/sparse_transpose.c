#include <stdio.h>
#include <stdlib.h>
/*sparse transpose */
struct term
{
    int row;
    int column;
    int value;
};
struct sparse
{
    int n;
    struct term *ptr;
};
void create(int ro, int co, int arr[ro][co])
{
    printf("Enter the elements of sparse matrix:\n");
    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Sparse matrix is:\n");
    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
void crdisplay(int ro, int co, int arr[ro][co], struct sparse *s)
{
    int count = 0, k = 0;
    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            if (arr[i][j] != 0)
            {
                count++;
            }
        }
    }
    s->n = count;
    s->ptr = malloc(s->n * sizeof(struct term));
    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            if (arr[i][j] != 0)
            {
                s->ptr[k].row = i;
                s->ptr[k].column = j;
                s->ptr[k++].value = arr[i][j];
            }
        }
    }
    for (int j = 0; j < k; j++)
    {
        printf("%d %d %d \n", s->ptr[j].row, s->ptr[j].column, s->ptr[j].value);
    }
}
void transpose(struct sparse *s1, struct sparse *s2, int ro, int co)
{
    s2->n = s1->n;
    int k = 0, j = 0;
    s2->ptr = malloc(s2->n * sizeof(struct term));
    for (j = 0; j < co; j++)
    {
        for (int i = 0; i < s2->n; i++)
        {
            if (s1->ptr[i].column == j)
            {
                s2->ptr[k].row = s1->ptr[i].column;
                s2->ptr[k].column = s1->ptr[i].row;
                s2->ptr[k++].value = s1->ptr[i].value;
            }
        }
    }
}
void display(struct sparse *s)
{
    for (int i = 0; i < s->n; i++)
    {
        printf("%d %d %d \n", s->ptr[i].row, s->ptr[i].column, s->ptr[i].value);
    }
}
int main()
{
    int ro, co;
    struct sparse s1, s2;
    printf("Enter number of rows=");
    scanf("%d", &ro);
    printf("Enter number of columns=");
    scanf("%d", &co);
    int arr[ro][co];
    create(ro, co, arr);
    printf("3 tuple format is =\n");
    crdisplay(ro, co, arr, &s1);
    printf("Transpose of given sparse matrix is:\n");
    transpose(&s1, &s2, ro, co);
    display(&s2);
    return 0;
}
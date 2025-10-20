#include <stdio.h>
#include <stdlib.h>
struct terms
{
    int row;
    int column;
    int value;
};
struct no
{
    int n;
    struct terms *ptr;
};
void num(struct no *n1, int ro, int co, int arr[ro][co])
{
    int c1 = 0;
    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            if (arr[i][j] != 0)
            {
                c1++;
            }
        }
    }
    n1->n = c1;
    n1->ptr = malloc((n1->n) * sizeof(struct terms));
    int c2 = 0;
    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            if (arr[i][j] != 0)
            {
                n1->ptr[c2].row = i;
                n1->ptr[c2].column = j;
                n1->ptr[c2++].value = arr[i][j];
            }
        }
    }
}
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
}
void display(int ro, int co, int arr[ro][co])
{
    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
void stdisplay(struct no *p)
{
    printf("Given sparse matrix is:\n");
    for (int i = 0; i < p->n; i++)
    {
        printf("%d %d %d ", p->ptr[i].row, p->ptr[i].column, p->ptr[i].value);
        printf("\n");
    }
}
void addition(struct no *p1, struct no *p2, struct no *p3)
{
    printf("\nAdition of given two sparse matrix is:\n");
    p3->n = p1->n + p2->n;
    p3->ptr = malloc((p3->n) * sizeof(struct terms));
    int i = 0, j = 0, k = 0;
    while (i < p1->n && j < p2->n)
    {
        if (p1->ptr[i].row == p2->ptr[j].row)
        {
            if (p1->ptr[i].column == p2->ptr[j].column)
            {
                p3->ptr[k].row = p1->ptr[i].row;
                p3->ptr[k].column = p1->ptr[i].column;
                p3->ptr[k].value = p1->ptr[i].value + p2->ptr[j].value;
                k++;
                i++;
                j++;
            }
            else
            {
                if (p1->ptr[i].column > p2->ptr[j].column)
                {
                    p3->ptr[k].row = p2->ptr[j].row;
                    p3->ptr[k].column = p2->ptr[j].column;
                    p3->ptr[k].value = p2->ptr[j].value;
                    k++;
                    j++;
                }
                else
                {
                    p3->ptr[k].row = p1->ptr[i].row;
                    p3->ptr[k].column = p1->ptr[i].column;
                    p3->ptr[k].value = p1->ptr[i].value;
                    k++;
                    i++;
                }
            }
        }
        else
        {
            if (p1->ptr[i].row < p2->ptr[j].row)
            {
                p3->ptr[k].value = p1->ptr[i].value;
                p3->ptr[k].row = p1->ptr[i].row;
                p3->ptr[k].column = p1->ptr[i].column;
                k++;
                i++;
            }
            else
            {
                p3->ptr[k].value = p1->ptr[j].value;
                p3->ptr[k].row = p1->ptr[j].row;
                p3->ptr[k].column = p1->ptr[j].column;
                j++;
                k++;
            }
        }
    }
    for (i = i; i < p1->n; i++)
    {
        p3->ptr[k].row = p1->ptr[i].row;
        p3->ptr[k].column = p1->ptr[i].column;
        p3->ptr[k].value = p1->ptr[i].value;
        k++;
    }
    for (j = j; j < p2->n; j++)
    {
        p3->ptr[k].row = p2->ptr[j].row;
        p3->ptr[k].column = p2->ptr[j].column;
        p3->ptr[k].value = p2->ptr[j].value;
        k++;
    }
    p3->n = k;
}
int main()
{
    int ro, co, r1, c1;
    printf("enter first sparse matrix row no. and columns no.:");
    scanf("%d%d", &ro, &co);
    int arr[ro][co];
    create(ro, co, arr);
    printf("\n");
    struct no n1, n2;
    num(&n1, ro, co, arr);
    stdisplay(&n1);
    int a[r1][c1];
    printf("enter second sparse matrix rows no. and columns no.:");
    scanf("%d%d", &r1, &c1);
    create(r1, c1, a);
    num(&n2, r1, c1, a);
    stdisplay(&n2);
    struct no n3;
    addition(&n1, &n2, &n3);
    stdisplay(&n3);
    return 0;
}
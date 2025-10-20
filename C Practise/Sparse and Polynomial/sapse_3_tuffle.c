#include <stdio.h>
#include <stdlib.h>
struct node
{
    int row;
    int column;
    int element;
    struct node *next;
};
void display(struct node *start)
{
    struct node *temp = start;
    while (temp != NULL)
    {
        printf("%d %d %d\n", temp->row, temp->column, temp->element);
        temp = temp->next;
    }
}
struct node *create(struct node *start, int i, int j, int k)
{
    struct node *temp = start;
    struct node *newnode = malloc(sizeof(struct node));
    newnode->row = i;
    newnode->column = j;
    newnode->element = k;
    newnode->next = NULL;
    if (start == NULL)
    {
        start = newnode;
    }
    else
    {
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }
    return start;
}
int non_zero(struct node *start)
{
    int count = 0;
    struct node *temp = start;
    while (temp != NULL)
    {
        temp = temp->next;

        count++;
    }
    return count;
}
int main()
{
    struct node *start = NULL;
    int r, c;
    printf("Enter no. of rows=");
    scanf("%d", &r);
    printf("Enter no. of columns=");
    scanf("%d", &c);
    int arr[r][c];
    printf("Enter the elements of sparse matrix=\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (arr[i][j] != 0)
            {
                start = create(start, i, j, arr[i][j]);
            }
        }
    }
    struct node *header = malloc(sizeof(struct node));
    header->element = non_zero(start);
    header->column = c;
    header->row = r;
    header->next = start;
    printf("3 tuple format is:\n");
    display(header);
}
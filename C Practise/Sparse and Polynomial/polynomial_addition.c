#include <stdio.h>
#include <stdio.h>
#include <stdlib.h>
struct term
{
    int var;
    int exp;
};
struct poly
{
    int n;
    struct term *terms;
};
void create(struct poly *p)
{
    printf("enter the no of terms in polynomial=");
    scanf("%d", &p->n);
    p->terms = (struct terms *)malloc((p->n) * sizeof(struct term));
    printf("enter poly in decreasing order of degree:\n");
    for (int i = 0; i < p->n; i++)
    {
        scanf("%d%d", &p->terms[i].var, &p->terms[i].exp);
    }
}
void display(struct poly p)
{
    for (int i = 0; i < p.n; i++)
    {
        printf(" %d*x^%d +", p.terms[i].var, p.terms[i].exp);
    }
}
void add(struct poly *p1, struct poly *p2, struct poly *p3)
{
    printf("Addition of two given polynomial is:\n");
    int i = 0, j = 0, k = 0;
    p3->n = p1->n + p2->n;
    p3->terms = malloc((p1->n + p2->n) * sizeof(struct term));
    while (i < p1->n && j < p2->n)
    {
        if (p1->terms[i].exp > p2->terms[j].exp)
        {
            p3->terms[k].exp = p1->terms[i].exp;
            p3->terms[k++].var = p1->terms[i++].var;
        }
        else if (p2->terms[j].exp > p1->terms[i].exp)
        {
            p3->terms[k].exp = p2->terms[j].exp;
            p3->terms[k++].var = p2->terms[j++].var;
            j++;
        }
        else
        {
            p3->terms[k].exp = p1->terms[i].exp;
            p3->terms[k++].var = p1->terms[i++].var + p2->terms[j++].var;
        }
    }
    for (; i < p1->n; i++)
    {
        p3->terms[k] = p1->terms[i];
        k++;
    }
    for (; j < p2->n; j++)
    {
        p3->terms[k] = p1->terms[j];
        k++;
    }
    p3->n = k;
}
int main()
{
    struct poly p1, p2, p3;
    printf("Enter first polynomial:\n");
    create(&p1);
    printf("Given first polynomial is:\n");
    display(p1);
    printf("\nEnter second polynomial:\n");
    create(&p2);
    printf("Given second polynomial is:\n");
    display(p2);
    printf("\n");
    add(&p1, &p2, &p3);
    display(p3);
    return 0;
}
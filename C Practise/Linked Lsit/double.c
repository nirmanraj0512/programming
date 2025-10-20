#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *prev;
}
    *head = NULL,*last = NULL;

void create(int n);
void display();
void insertAtBegin(int value);
void insertAtIndex(int index, int value);
void insertAtLast(int value);

int main()
{
    int n, a, value, index;
    printf("Enter the No of Circular Linked List you want to insert\n");
    scanf("%d", &a);
    for(int i=0;i<a;i++){
        printf("Enter the Value you want to insert\n");
        scanf("%d", &n);
        create(n);
    }
    
    int j = 1;
    while (j != 0)
    {
        printf("Enter the Number corrsponding to the Operation to perform it\n");
        printf("Enter 1 :To insert at Beginning of the List\n");
        printf("Enter 2 :To insert at any Index of the List\n");
        printf("Enter 3 :To insert at Last of the List\n");
        printf("Enter 4 :To display the List\n");
        scanf("%d", &j);

        switch (j)
        {
        case 1:
        {
            printf("Enter the number you want to insert at begin");
            scanf("%d", &value);
            insertAtBegin(value);
            break;
        }

        case 2:
        {
            printf("Enter the index you want to insert at");
            scanf("%d", &index);
            printf("Enter the number you want to insert at %d index", index);
            scanf("%d", &value);
            insertAtIndex(index, value);
        }

        case 3:
        {
            printf("Enter the number you want to insert at last");
            scanf("%d", &value);
            insertAtLast(value);
        }
        case 4:
        {
            printf("The Created Double Linked is ");
            display();
            break;
        }
        }
    }
    return 0;    
}


        void create(int n)
        {
            struct node *t;
            t = (struct node *)malloc(sizeof(struct node));
            t->data = n;
            t->next = NULL;
            t->prev = last;
            if (head == NULL)
            {
                head = t;
                last = t;
            }
            else{
                last->next = t;
                last = t;
            }
           
        }

        /// Case
        void display()
        {
            struct node *p;
            p = head;
            while (p != NULL)
            {
                printf("%d ", p->data);
                p = p->next;
            }
        }

        // Case 1 Insert at Begin

        void insertAtBegin(int value)
        {
            struct node *t;
            t = (struct node *)malloc(sizeof(struct node));
            t->data = value;
            t->prev = NULL;
            if (head == NULL)
            {
                t->next = NULL;
            }
            t->next = head;
            head->prev = t;
            head = t;
        }

        // Case 2 Insert At any Index

        void insertAtIndex(int index, int value)
        {
            struct node *p;
            struct node *t;
            t = (struct node *)malloc(sizeof(struct node));
            for (int i = 0; i < index; i++)
            {
                p=p->data;
            }
            p->next->prev = t;
            t->next = p->next;
            t->prev = p;
            p->next = t;
        }

        // Case 3 Inseert at Last

        void insertAtLast(int value)
        {
            struct node *t;
            t = (struct node *)malloc(sizeof(struct node));
            t->data = value;
            t->next = NULL;
            t->prev = last;
            last->next = t;
            last = t;
        }

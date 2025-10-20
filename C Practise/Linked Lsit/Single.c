#include<stdio.h>
#include<stdLib.h>
#include <stdbool.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head=NULL,*last=NULL;
void insertValue(int x);
void display();
void insertAtBegin(int value);
void insertAtIndex(int index,int value);
void insertAtEnd(int value);
void deleteAtBegin();
void deleteAtIndex(int index);
void deleteAtLast();
void sort();
void reverse();
void printInRev(struct node *);
void delete();
bool pallindrome();
void isEven();
void isOdd();
void printEvenNode();
void printOddNode();
void searchValue(int key)

int main(){
    int n,value,x,index;
    printf("Enter the Number of Linked List you want to create\n");
    scanf("%d",&n);
    printf("Enter %d Element one by one",n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        insertValue(x);
    }
    struct node *temp = head;
    int c=1;
    while(c!=0){
        printf("Enter the Number of operation you what to do ranging form 1 to 10\n");
        printf("Enter 1  :To insert at Begin\n");//OK
        printf("Enter 2  :To insert at any position\n");//OK
        printf("Enter 3  :To insert at Last\n");//OK
        printf("Enter 4  :To Delete at Begin\n");//OK
        printf("Enter 5  :To Delete at any Index\n");//OK
        printf("Enter 6  :To Delete at Last\n");//OK
        printf("Enter 7  :To Sort the Linked List\n");
        printf("Enter 8  :To display in Reverse Order\n");//OK
        printf("Enter 9  :To display in Reverse using Recursion\n");//OK
        printf("Enter 10 :To display the Linked List\n");
        printf("Enter 11 :To delete the Linked List\n");
        printf("Enter 12 :To check Pallindrome the Linked List\n");
        printf("Enter 13 :To Display only Even number in Linked List\n");
        printf("Enter 14 :To Display only Odd number in Linked List\n");
        printf("Enter 15 :To Display only Even Number Node in Linked List\n");
        printf("Enter 16 :To Display only Odd Number Node in Linked List\n");
        printf("Enter 17 :To Search in Linked List\n");
        printf("Enter 0 :To Contiue\n");
        printf("Press Any key to Break");
        scanf("%d",&c);


         switch(c){
        case 1:{
            printf("Enter the Value you want to enter at beginning \n");
            scanf("%d",&value);
            insertAtBegin(value);
            break;
        }
        case 2:{
            printf("Enter the index you want to enter at \n");
            scanf("%d",&index);
            printf("Enter the Value you want to enter at %d index \n",index);
            scanf("%d",&value);
            insertAtIndex(index,value);
            break;
        }
        case 3:{
            printf("Enter the Value you want to enter at end \n");
            scanf("%d",&value);
            insertAtEnd(value);
            break;
        }
        case 4:{
            deleteAtBegin();
            break;
        }
        case 5:{
            printf("Enter the Index you want to Delete \n");
            scanf("%d",&index);
            deleteAtIndex(index);
            break;
        }
        case 6:{
            deleteAtLast();
            break;
        }
        case 7:{
            sort();
            break;
        }
        case 8:{
            reverse();
            break;
        }
        case 9:{
            printInRev(temp);
            break;
        }
        case 10:{
            printf("The content of Linked List is : \n");
            display();
            break;
        }
        case 11:{
            delete();
            break;
        }
        case 12:{
            pallindrome();
            break;
        }
        case 13:{
            isEven();
            break;
        }
        case 14:{
            isOdd();
            break;
        }
        case 15:{
            printEvenNode();
            break;
        }
        case 16:{
            printOddNode();
            break;
        }
        case 17:{
            int key;
            printf("Enter the value you want to Search in Linked List\n");
            scanf("%d",&key);
            searchValue(key);
            break;
        }
        case 0:{
            continue;
            break;
        }
        default :{
            break;
        }
    }
    }

   
    return 0;
}


void insertValue(int n){
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->data=n;
    new->next=NULL;
    if(head==NULL){
       head = new;
       last = new;
        return;
    }
    struct node *temp;
    temp=head;
    while(temp->next != NULL){
        temp=temp->next;
    }
    temp->next=new;
    last=new;
}

//case 1
void insertAtBegin(int value){
   struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data= value;
    p->next=head;
    head=p;
    if(head==NULL){
        head=p;
    }
}

///Case 2
void insertAtIndex(int index,int value){
    struct node *q=head;
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data=value;
    for(int i=0;i<index;i++){
        q=q->next;
    }
    p->next=q->next;
    q->next=p;
}

//Case 3
void insertAtEnd(int value){
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data=value;
    p->next=NULL;
    if(head==NULL){
        head=p;
        last=p;
        return;
    }
    last->next=p;
    last=p;
}

//Case 4
void deleteAtBegin(){
    // struct node *q=head;
    head=head->next;
    // free(q);
}

//Case 5
void deleteAtIndex(int index){
    struct node *q=head;
    struct node *t;
    for(int i=0;i<index-1;i++){
        q=q->next;
    }
    t=q->next;
    q->next=t->next;
    free(t);
}

//Case 6
void deleteAtLast(){
    struct node *q=head;
    struct node *t;
    while(q->next!=NULL){
        q=q->next;
    }
    t=last;
    q->next=NULL;
    last=q;
    free(t);
}

//Case 7
void sort(){
    struct node *i=head;
    struct node *j=head->next;
    struct node *temp=(struct node *)malloc(sizeof(struct node));
    for(i=head;i->next !=NULL;i=i->next){
        for(j=i->next;j !=NULL;j=j->next){
            if(i->data>j->data){
                int t=i->data;
                i->data=j->data;
                j->data=t;
            }
        }
    }
}

//Case 8
void reverse(){
    struct node *p1,*p2,*p3;
    p1=head;
    p2=p1->next;
    p3=p2->next;
    if(head->next==NULL){
        return;
    }
    p1->next=NULL;
    while(p3!=NULL){
        p2->next=p1;
        p1=p2;
        p2=p3;
        p3=p3->next;
    }
    p2->next=p1;
    head=p2;
}

//Case 9


/// Case 10
void display(){
    struct node *p = head;
    while(p!=NULL){
        printf("%d ",p->data);
        p=p->next;
    }
    printf(" \n");
}

//Case 9
void printInRev(struct node *temp){
    if (temp==NULL){
    return;
    }
    printInRev(temp->next);
    printf("%d ",temp->data);
}

//Case 11
void delete(){
    struct node *p=head;
    while(head!=NULL){
        head=head->next;
        free(p);
    }
}

//CAse 12
// void pallindrome(){
   
//     struct node *t=head,*p=last;
//     int length=0;
//     while(t!=NULL){
//         t=t->next;
//         length++;
//     }
//     while((t=t->next)||(p)){
//         if(head!=last){
//             if(head->data=last->data){
//                 printf("Pallindrome\n");
//             }
//             else{
//                 printf("Not a Pallindrome Number\n");
//             }

//         }

//     }
        
// }

//Case 13
void isEven(){
    struct node *t=head;
    printf("The Even Number in Linked List is :");
    for(t=head;t!=NULL;t=t->next){
        if(t->data%2==0){
            printf(" %d ",t->data);            
        }
    }
        printf("\n");            
}
//Case 14
void isOdd(){
    struct node *t=head;
    printf("The Even Number in Linked List is :");
    for(t=head;t!=NULL;t=t->next){
        if(t->data%2!=0){
            printf(" %d ",t->data);            
        }
    }
        printf("\n");            
}


//Case 15
void printEvenNode(){
    struct node *t=head;
    printf("The Even Position Node are ");
    for (int i = 0;t!=NULL; i++)
    {
        if(i%2!=0){
            printf(" %d \n",t->data);
        }
        t=t->next;
    }
    
}
//CAse 16
void printOddNode(){
    struct node *t=head;
    printf("The Odd Position Node are ");
    for (int i = 0;t!=NULL; i++)
    {
        if(i%2==0){
            printf(" %d \n",t->data);
        }
        t=t->next;
    }
    
}


//CAse 12
bool pallindrome(){
    struct node *p=head;
    int length=0;
    while(p!=NULL){
        p=p->next;
        length++;
    }
    int stack[length];
        for(int i=0;i<length;i++){
            stack[i]=p->data;
            p=p->next;
        }
    for(int j=0;j<length;j++){
        printf("%d",stack[j]);
        printf("\n");
    }



}
//Case 17
void searchValue(int key){
    struct node *p=head;
    while(p!=NULL){
        if(key==p->data){
            printf("Found : %d",key);
            p=p->next;
        }
        else{
            printf("Not Found : %d",key);
        }
    }
}
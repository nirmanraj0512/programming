#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node*next;
};
void linkedTrasversal(struct Node* ptr){
    while(ptr !=NULL){
    printf("Element: %d\n",ptr->data);
    ptr=ptr->next;
    }
}

int main(){
    struct Node*head;
    struct Node*second;
    struct Node*third;
    struct Node*fourth;
    head=(struct Node *)malloc(sizeof(struct Node));
    second=(struct Node *)malloc(sizeof(struct Node));
    third=(struct Node *)malloc(sizeof(struct Node));
    fourth=(struct Node *)malloc(sizeof(struct Node));
    ///Linking 1st and Second
    head->data=7;
    head->next=second;

    ///Linking 2nd and Third
    second->data=11;
    second->next=third;

    ///Linking 3rd and Fouth
    third->data=45;
    third->next=fourth;

    ///Linking 3rd and Fouth       
    fourth->data=71;
    fourth->next=NULL;

    linkedTrasversal(head);
    return 0;
}
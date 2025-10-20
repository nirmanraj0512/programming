#include<stdio.h>
#include<stdlib.h>
#define SIZE 10
struct node{
	int data;
	struct node *left;
	struct node*right;
};
int  top=-1;
int  top1=-1;
int  top2=-1;
stack1[SIZE];
stack2[SIZE];
stack3[SIZE];
stack[SIZE];
struct node *createNode(){
	int data;
	struct node *p=(struct node *)malloc(sizeof(struct node));
	printf("Enter the Value\n");
	scanf("%d",&data);
	if(data==-1){
		return 0;
	}
	else{
		p->data=data;
 
		printf("Left Child  of %d ",data);
		p->left=createNode();
 
		printf("Right Child  of %d ",data);
		p->right=createNode();
	}
 
	return p;	
}

void non_preOrder(struct node *root){
    stack1[++top]=root;
    while(top!=-1){
        root=stack1[top--];
        if(root!=NULL){
            printf("%d\t",root->data);
            stack1[++top]=root->right;
            stack1[++top]=root->left;
        }
    }
}

void non_postOrder(struct node *root){
    stack2[++top1]=root;
    while(top!=-1){
        stack3[++top2]=stack2[top1--];
        if(root!=NULL){
            stack2[++top]=root->left;
            stack2[++top]=root->right;
        }
    }
    while(top2!=-1){
            printf("%d\t",stack3[top2--]);
    }
}

void non_inOrder(struct node *root){
    while(top1!=-1||root!=NULL){
        if(root!=NULL){
            stack[++top]=root;
            root=root->left;
        }
        else{
            root=stack[top--];
            printf("%d",root->data);
            root=root->right;
        }
    }
}
int main(){
    struct node *root;
    root=createNode();
    
    printf("The PreOrder transveral is ");
	non_preOrder(root);
	printf("\n");
 
	printf("The InOrder transveral is ");
	non_inOrder(root);
	printf("\n");
 
	printf("The PostOrder transveral is ");
	// non_postOrder(root);
	printf("\n");
return 0;
}
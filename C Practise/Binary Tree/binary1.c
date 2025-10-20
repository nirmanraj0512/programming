#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *left;
	struct node*right;
};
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
 
void preOrder(struct node* root){
	if(root!=NULL){
		printf("%d ",root->data);
		preOrder(root->left);
		preOrder(root->right);
	}
	//printf("\n");
}
 
void inOrder(struct node * root){
	if(root!=NULL){
		inOrder(root->left);
		printf("%d ",root->data);
		inOrder(root->right);
	}
	//printf("\n");
}
 
void postOrder(struct node * root){
	if(root!=NULL){
		postOrder(root->left);
		postOrder(root->right);
		printf("%d ",root->data);
	}
	//printf("\n");
}

int isBST(struct node *root){               ////Checking that the Binary Tree is  BST or not.
	static struct node *prev=NULL;			////Repeat it From Harry and Revise it multiple time.
	if(root!=NULL){     					////Thoda samjh aya hai ki jo prev hai wo humsa update hota hai with the
		if(!isBST(root->left)){				////called BST like left and right it iterate all of the the last node.
			return 0;						////OKKKKKKkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkk
		}
		if(prev!=NULL&&root->data<=prev->data){
			return 0;
		}
		prev=root;
		return isBST(root->right);
	}
	else{
		return 1;
	}
}

struct node * searchBST(struct node *root,int key){ ///RUNNIG
	if(root==NULL){
		return NULL;
	}
	else{
		if(root->data==key){
			return root;
		}
		else if(root->data>key){
			return searchBST(root->left,key);
		}
		else{
			return searchBST(root->right,key);
		}
	}
	
}

struct node * searchIterativeBST(struct node *root,int key){/// Running 
	while(root!=NULL){
		if(root->data==key){
			return root;
		}
		else if(key<root->data){
			root=root->left;
		}
		else{
			root=root->right;
		}
	}
	return NULL;
}
 
int main(){
	struct node *root;
	root=createNode();
 
	printf("The PreOrder transveral is ");
	preOrder(root);
	printf("\n");
 
	// printf("The InOrder transveral is ");
	// inOrder(root);
	// printf("\n");
 
	// printf("The PostOrder transveral is ");
	// postOrder(root);
	// printf("\n");

	
	if(isBST(root)){
		printf("THIS IS A BST\n");
	}
	else{
		printf("THIS IS NOT A BST\n");
	}

	int s;
	printf("Enter the Number you want to Search throgh Normal Methods\n");
	scanf("%d",&s);
	struct node* n=searchIterativeBST(root,s);
	if(n!=NULL){
		printf("Found :%d\n",n->data);
	}
	else{
		printf(" %d Not Found\n",s);
	}
	int key;
	printf("Enter the Value you want too Search\n");
	scanf("%d",&key);
	printf("Value of key is %d\n",key);
	n=searchIterativeBST(root,key);
	if(n!=NULL){
		printf("Found :%d\n",n->data);
	}
	else{
		printf("Element not Found\n");
	}
	
return 0;
}
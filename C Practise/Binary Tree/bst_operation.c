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
//Case 3
void preOrder(struct node* root){
	if(root!=NULL){
		printf("%d ",root->data);
		preOrder(root->left);
		preOrder(root->right);
	}
	//printf("\n");
}
//Case 1
void inOrder(struct node * root){
	if(root!=NULL){
		inOrder(root->left);
		printf("%d ",root->data);
		inOrder(root->right);
	}
	//printf("\n");
}
//Case 2
void postOrder(struct node * root){
	if(root!=NULL){
		postOrder(root->left);
		postOrder(root->right);
		printf("%d ",root->data);
	}
	//printf("\n");
}


//Case 4
void insert(struct node *root,int key){
    struct node *prev=NULL;
    while(root!=NULL){
        prev=root;
        if(key==root->data){
            printf("Cannot Insert %d already there",key);
            return;
        }
        else if(key<root->data){
            root=root->left;
        }
        else{
            root=root->right;
        }
    }
    struct node *new=createNode(key);
    if(key<prev->data){
        prev->left=new;
    }
    else{
        prev->right=new;
    }
}

//Case 5

struct node *inOrderPre(struct node *root){             //Repeat it also important 
    root=root->left;
    while(root->right!=NULL){
        root=root->right;
    }
    return root;
}

struct node * deleteNode(struct node *root,int value){
    struct node* iPre;
    if(root==NULL){
        return NULL;
    }
    if(root->left==NULL&&root->right==NULL){
        free(root);
        return NULL;
    }

    //Searching the Node
    if(value<root->data){
        root->left=deleteNode(root->left,value);
    }
    else if(value>root->data){
        root->right=deleteNode(root->right,value);
    }

    //Delete Strategy

    else{
        iPre=inOrderPre(root);
        root->data=iPre->data;
        root->left=deleteNode(root->left,iPre->data);
    }
    return root;
}


int main(){
    struct node *root;
	root=createNode();

    int n;
        
    while(n!=0){
        
        printf("Enter 0: To Exit.\n");
        printf("Enter 1: For Inorder.\n");
        printf("Enter 2: For Postorder.\n");
        printf("Enter 3: For Preorder.\n");
        printf("Enter 4: For Insertion\n");
        printf("Enter 5: For Deletion\n");
        printf("Enter your Choice\n");
        scanf("%d",&n);
        switch(n){
            case 1:{
                 printf("The InOrder transveral is ");
	             inOrder(root);
                 printf("\n");
                 break;
            }
            case 2:{
                 printf("The PostOrder transveral is ");
	             postOrder(root);
                 printf("\n");
                 break;
            }
            case 3:{
                 printf("The PreOrder transveral is ");
	             preOrder(root);
                 printf("\n");
                 break;
            }
            case 4:{
                int key;
                // printf("Enter the Number you want to add\n");
                // scanf("%d",&key);
                insert(root,key);
                break;
            }
            case  5:{
                int value;
                printf("Enter the Number you want to Delete\n");
                scanf("%d",&value);
                deleteNode(root,value);
                break;
            }

            
        }
    }
    return 0;
}

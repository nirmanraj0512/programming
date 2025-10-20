#include<stdio.h>
#include<stdlib.h>
#define MAX_SIZE 1000
struct BinaryTree{
    int tree[MAX_SIZE];
    int size;
};
void create(struct BinaryTree*bt,int size){
    bt->size=size;
    for(int i=0;i<size;++i){
        bt->tree[i]= -1; // -1 indicated empty node
    }
}
void insert(struct BinaryTree*bt,int value){
    // find the first available pos inn the array to insert
    int index=0;
    while(index< bt->size && bt->tree[index]!=-1){
        ++index;
    }
    // we reached
    if(index < bt->size){
        bt->tree[index]=value;
    }else{
        printf("Binary Tree is full\n");
    }
}
int findMinValueIndex(struct BinaryTree *bt, int index) {
    while (2 * index + 1 < bt->size && bt->tree[2 * index + 1] != -1) {
        index = 2 * index + 1; // Move to the left child
    }
    return index;
}

void deleteNode(struct BinaryTree *bt, int value) {
    // Find the node to be deleted
    int index = 0;
    while (index < bt->size && bt->tree[index] != value) {
        if (value < bt->tree[index]) {
            index = 2 * index + 1; // Move to the left child
        } else {
            index = 2 * index + 2; // Move to the right child
        }
    }

    if (index >= bt->size || bt->tree[index] == -1) {
        printf("Node with value %d not found.\n", value);
        return;
    }

    // Case 1: Node with no child
    if (2 * index + 1 >= bt->size || bt->tree[2 * index + 1] == -1) {
        bt->tree[index] = -1;
    }
    // Case 2: Node with one child
    else if (2 * index + 2 >= bt->size || bt->tree[2 * index + 2] == -1) {
        int childIndex = (2 * index + 1 >= bt->size) ? 2 * index + 1 : 2 * index + 2;
        bt->tree[index] = bt->tree[childIndex];
        bt->tree[childIndex] = -1;
    }
    // Case 3: Node with two children
    else {
        // Find the minimum value in the right subtree
        int minIndex = findMinValueIndex(bt, 2 * index + 2);
        int minValue = bt->tree[minIndex];

        // Delete the node with the minimum value
        deleteNode(bt, minValue);

        // Replace the value of the node to be deleted with the minimum value
        bt->tree[index] = minValue;
    }
}
// Preorder Traversal
void preorder(struct BinaryTree *bt, int index) {
    if (index < bt->size && bt->tree[index] != -1) {
        printf("%d ", bt->tree[index]); // Visit the root
        preorder(bt, 2 * index + 1);    // Traverse left subtree
        preorder(bt, 2 * index + 2);    // Traverse right subtree
    }
}

// Inorder Traversal
void inorder(struct BinaryTree *bt, int index) {
    if (index < bt->size && bt->tree[index] != -1) {
        inorder(bt, 2 * index + 1);    // Traverse left subtree
        printf("%d ", bt->tree[index]); // Visit the root
        inorder(bt, 2 * index + 2);    // Traverse right subtree
    }
}

// Postorder Traversal
void postorder(struct BinaryTree *bt, int index) {
    if (index < bt->size && bt->tree[index] != -1) {
        postorder(bt, 2 * index + 1);    // Traverse left subtree
        postorder(bt, 2 * index + 2);    // Traverse right subtree
        printf("%d ", bt->tree[index]); // Visit the root
    }
}
void display(struct BinaryTree*bt){
    for(int i=0;i<bt->size;++i){
        if(bt->tree[i]!=-1){
            printf("%d ",bt->tree[i]);
        }else{
            printf("- ");
        }
    }
    printf("\n");
}
int main(){
    struct BinaryTree binarytree;
    int size=15;
    create(&binarytree,size);
    insert(&binarytree,23);
    insert(&binarytree,47);
    insert(&binarytree,68);
    insert(&binarytree,92);
    insert(&binarytree,12);
    insert(&binarytree,15);
    insert(&binarytree,17);
    printf("Binary tree\n");
    display(&binarytree);
    printf("Preorder Traversal: ");
    preorder(&binarytree, 0);
    printf("\n");

    printf("Inorder Traversal: ");
    inorder(&binarytree, 0);
    printf("\n");

    printf("Postorder Traversal: ");
    postorder(&binarytree, 0);
    printf("\n");
    int valueToDelete = 6;
    printf("Deleting node with value %d\n", valueToDelete);
    deleteNode(&binarytree, valueToDelete);

    printf("Binary Tree after deletion: ");
    display(&binarytree);

return 0;
}
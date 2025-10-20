#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node* left;
    struct node* right;
};

struct node* createNode(int val) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node* insert(struct node* root, int val) {
    if (root == NULL) {
        return createNode(val);
    }
    if (val < root->val) {
        root->left = insert(root->left, val);
    } 
    else if(val==root->val){
        printf("Repeation is Not ALlowed in BInary Search Tree.");
    }
    else {
        root->right = insert(root->right, val);
    }
    return root;
}

struct node* findLargest(struct node* root) {
    if (root == NULL) {
        printf("Tree is empty");
        return NULL;
    }
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}

struct node* findSmallest(struct node* root) {
    if (root == NULL) {
        printf("Tree is empty");
        return NULL;
    }
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

int height(struct node* root) {
    if (root == NULL) {
        return -1;
    }
    return 1 + max(height(root->left), height(root->right));
}

int countLeafNodes(struct node* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

int main() {
    struct node* root = NULL;
    int choice, val;

    do {
        printf("\n MAIN MENU :\n");
        printf("1. Insert an element\n");
        printf("2. Display the largest element\n");
        printf("3. Display the smallest element\n");
        printf("4. Display the height of the tree\n");
        printf("5. Count the number of leaf nodes\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value of the node to be inserted: ");
                scanf("%d", &val);
                root = insert(root, val);
                break;
            case 2:
                if (root != NULL) {
                    struct node* largest = findLargest(root);
                    printf("Largest element: %d\n", largest->val);
                } else {
                    printf("Tree is empty\n");
                }
                break;
            case 3:
                if (root != NULL) {
                    struct node* smallest = findSmallest(root);
                    printf("Smallest element: %d\n", smallest->val);
                } else {
                    printf("Tree is empty\n");
                }
                break;
            case 4:
                printf("Height of the tree: %d\n", height(root));
                break;
            case 5:
                printf("Number of leaf nodes: %d\n", countLeafNodes(root));
                break;
            case 6:
                printf("Exiting the program\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

        return 0;
}

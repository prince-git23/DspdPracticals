#include <stdio.h>
#include <stdlib.h>
struct tree {
    int data;
    struct tree *left;
    struct tree *right;
};
struct tree *create() {
    int ele;
    printf("\nEnter element (0 for no node): ");
    scanf("%d", &ele);
    if (ele == 0) {
        return NULL;
    }
    struct tree *newnode = (struct tree *)malloc(sizeof(struct tree));
    newnode->data = ele;
    printf("Enter left child of %d:", ele);
    newnode->left = create();
    printf("Enter right child of %d:", ele);
    newnode->right = create();
    return newnode;
}
void inorder(struct tree *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct tree *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct tree *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
int search(struct tree *root, int key) {
    if (root == NULL)
        return 0;
    if (root->data == key)
        return 1;
    return (search(root->left, key) || search(root->right, key));
}
int main() {
    int key;
    struct tree *root = NULL;
    printf("Creating tree:\n");
    root = create();
    printf("\nInorder Traversal: ");
    inorder(root);
    printf("\nPreorder Traversal: ");
    preorder(root);
    printf("\nPostorder Traversal: ");
    postorder(root);
    printf("\nSearch for elemenr: ");
    scanf("%d",&key);
    if (search(root, key))
        printf("Found\n");
    else
        printf("NULL\n");
    printf("\n");
    return 0;
}

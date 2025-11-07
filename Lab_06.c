#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *left, *right;
};

struct node *root = NULL;
struct node *createNode(int ele) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = ele;
    newnode->left = newnode->right = NULL;
    return newnode;
}
struct node *create() {
    int ele;
    printf("\nEnter Element (0 for no node): ");
    scanf("%d", &ele);
    if (ele == 0) {
        return NULL;
    }
    struct node *newnode = createNode(ele);
    printf("\nEnter the left child of %d", ele);
    newnode->left = create();
    printf("\nEnter the right child of %d", ele);
    newnode->right = create();
    return newnode;
}
struct node* insert(struct node *root, int key) {
    if (root == NULL) {
        return createNode(key);
    }
    if (key < root->data) {
        root->left = insert(root->left, key);
    } else if (key > root->data) {
        root->right = insert(root->right, key);
    }
    return root;
}
struct node *deleteLeaf(struct node *root, int key) {
    if (root == NULL) {
        return NULL;
    }
    if (root->data == key && root->left == NULL && root->right == NULL) {
        free(root);
        return NULL;
    }
    root->left = deleteLeaf(root->left, key);
    root->right = deleteLeaf(root->right, key);
    return root;
}
int search(struct node *root, int key) {
    if (root == NULL)
        return 0;
    if (root->data == key)
        return 1;
    if (key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}
void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
int main() {
    int choice, key;
    printf("Creating Tree -->");
    root = create();
    while (1) {
        printf("\nBinary Search Tree Menu\n");
        printf("1. Insert an element\n");
        printf("2. Search an element\n");
        printf("3. Delete a leaf node\n");
        printf("4. Display (Inorder Traversal)\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("\nEnter the element to insert: ");
                scanf("%d", &key);
                root = insert(root, key);
                break;
            case 2:
                printf("\nEnter the value to search: ");
                scanf("%d", &key);
                if (search(root, key))
                    printf("Found\n");
                else
                    printf("NULL\n");
                break;
            case 3:
                printf("\nEnter leaf node value to delete: ");
                scanf("%d", &key);
                root = deleteLeaf(root, key);
                break;
            case 4:
                printf("\nInorder Traversal: ");
                inorder(root);
                printf("\n");
                break;
            case 5:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
}

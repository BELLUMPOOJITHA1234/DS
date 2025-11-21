#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* insertnode(struct node* root, int value) {
    if (root == NULL) {
        struct node* NN = (struct node*)malloc(sizeof(struct node));
        NN->data = value;
        NN->left = NN->right = NULL;
        return NN;
    }
    if (root->data < value) {
        root->right = insertnode(root->right, value);
    }
    if (root->data > value) {
        root->left = insertnode(root->left, value);
    }
    return root;
}

void inorder(struct node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int search(struct node* root, int key) {
    if (root == NULL) return 0;
    if (root->data == key) {
        return 1;
    }
    int x = 0, y = 0; // Corrected the declaration of x and y
    if (root->data < key) {
        x = search(root->right, key);
    }
    if (root->data > key) {
        y = search(root->left, key);
    }
    if (x == 1 || y == 1) {
        return 1;
    }
    return 0;
}

int main() {
    int n;
    printf("enter size: ");
    scanf("%d", &n);
    int arr[n];
    printf("enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    struct node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insertnode(root, arr[i]);
    }
    inorder(root);
    int key;
    printf("\nenter key to search: ");
    scanf("%d", &key);
    if (search(root, key) == 1) {
        printf("found\n");
    } else {
        printf("not found\n");
    }
}
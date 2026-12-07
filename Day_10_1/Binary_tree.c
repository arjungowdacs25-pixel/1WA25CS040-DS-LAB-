#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createNode(int val) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

struct node* insert(struct node *root, int val) {
    if (root == NULL)
        return createNode(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    else
        printf("Duplicate %d ignored\n", val);
    return root;
}

void inorder(struct node *root) {
    if (root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root) {
    if (root) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

/* Sideways display: right subtree on top, left at the bottom */
void display(struct node *root, int level) {
    if (root == NULL) return;
    display(root->right, level + 1);
    for (int i = 0; i < level; i++) printf("    ");
    printf("%d\n", root->data);
    display(root->left, level + 1);
}

int main() {
    struct node *root = NULL;
    int choice, val;

    while (1) {
        printf("\n1.Insert 2.Inorder 3.Preorder 4.Postorder 5.Display 6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                root = insert(root, val);
                break;
            case 2:
                if (!root) printf("Tree is empty\n");
                else { printf("Inorder: ");   inorder(root);   printf("\n"); }
                break;
            case 3:
                if (!root) printf("Tree is empty\n");
                else { printf("Preorder: ");  preorder(root);  printf("\n"); }
                break;
            case 4:
                if (!root) printf("Tree is empty\n");
                else { printf("Postorder: "); postorder(root); printf("\n"); }
                break;
            case 5:
                if (!root) printf("Tree is empty\n");
                else display(root, 0);
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

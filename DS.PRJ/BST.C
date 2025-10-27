#include <stdio.h>
#include <stdlib.h>
#include "bst.h"

TreeNode *createNode(Book b) {
    TreeNode *newNode = (TreeNode *)malloc(sizeof(TreeNode));
    newNode->book = b;
    newNode->left = newNode->right = NULL;
    return newNode;
}

TreeNode *insertBST(TreeNode *root, Book b) {
    if (!root) return createNode(b);
    if (b.bookID < root->book.bookID)
        root->left = insertBST(root->left, b);
    else
        root->right = insertBST(root->right, b);
    return root;
}

void inorder(TreeNode *root) {
    if (root) {
        inorder(root->left);
        printf("Book ID: %d, Title: %s\n", root->book.bookID, root->book.title);
        inorder(root->right);
    }
}

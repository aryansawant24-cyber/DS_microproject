#ifndef BST_H
#define BST_H

#include "queue.h"

typedef struct TreeNode {
    Book book;
    struct TreeNode *left, *right;
} TreeNode;

TreeNode *createNode(Book b);
TreeNode *insertBST(TreeNode *root, Book b);
void inorder(TreeNode *root);

#endif

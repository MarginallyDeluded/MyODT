#include "avl_tree.h"
#include <stdio.h>
#include <stdlib.h>

struct mytree {
  int value;
  int height;
  struct mytree *left;
  struct mytree *right;
};

tree *create_new_node(int value) {
  tree *result = malloc(sizeof(tree));

  result->right = NULL;
  result->left = NULL;
  result->value = value;
  result->height = 1;
  return result;
}

void show_tree(tree *root) {
  if (!root)
    return;

  if (root->left)
    printf("\t%d -> %d;\n", root->value, root->left->value);
  if (root->right)
    printf("\t%d -> %d;\n", root->value, root->right->value);
  show_tree(root->left);
  show_tree(root->right);
}

void vis_tree(tree *root) {
  printf("digraph {\n");
  show_tree(root);
  printf("}\n");
}

void printtabs(int numtabs) {
  for (int i = 0; i < numtabs; i++) {
    printf("\t");
  }
}

void printtree_rec(tree *root, int level) {
  if (!root) {
    printtabs(level);
    printf("--empty--\n");
    return;
  }
  printtabs(level);
  printf("%d\n", root->value);
  printtabs(level);
  printf("left\n");
  printtree_rec(root->left, level + 1);
  printtabs(level);
  printf("right\n");
  printtree_rec(root->right, level + 1);
}

unsigned int height(tree *node) {
  if (!node)
    return 0;

  return node->height;
}

int bfactor(tree *node) {
  if (!node)
    return 0;

  return height(node->left) - height(node->right);
}

unsigned int max(unsigned int a, unsigned int b) { return (a > b) ? a : b; }

tree *insertNum(tree *root, int value) {

  if (root == NULL)
    return create_new_node(value);

  if (root->value == value)
    return root; /* do nothing */

  if (root->value > value) {
    root->left = insertNum(root->left, value);
    root->height = 1 + max(height(root->left), height(root->right));
  } else {
    root->right = insertNum(root->right, value);
    root->height = 1 + max(height(root->left), height(root->right));
  }

  int balance = bfactor(root);

  if (balance > 1 && value < root->left->value) {
    return rightRotate(root);
  } else if (balance < -1 && value > root->right->value) {
    return leftRotate(root);
  } else if (balance < -1 && value < root->right->value) {
    root->right = rightRotate(root->right);
    return leftRotate(root);
  } else if (balance > 1 && value > root->left->value) {
    root->left = leftRotate(root->left);
    return rightRotate(root);
  }

  return root;
}

tree *rightRotate(tree *node) {
  tree *tmp1 = node;
  node = node->left;
  // preserve right subtree of node to be rotated with
  tree *tmp2 = node->right;
  node->right = tmp1;
  node->right->left = tmp2;

  node->right->height =
      1 + max(height(node->right->left), height(node->right->right));
  node->height = 1 + max(height(node->left), height(node->right));

  return node;
}

tree *leftRotate(tree *node) {
  tree *tmp1 = node;
  node = node->right;
  // preserve left subtree of node to be rotated with
  tree *tmp2 = node->left;
  node->left = tmp1;
  node->left->right = tmp2;

  node->left->height =
      1 + max(height(node->left->left), height(node->left->right));
  node->height = 1 + max(height(node->left), height(node->right));

  return node;
}

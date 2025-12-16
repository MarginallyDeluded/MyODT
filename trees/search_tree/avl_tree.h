#ifndef AVL_TREE_H
#define AVL_TREE_H

#include <stdbool.h>

typedef struct mytree tree;

tree *create_new_node(int value);
void printtabs(int numtabs);
void printtree_rec(tree *root, int level);
tree *insertNum(tree *rootptr, int value);
unsigned int height(tree *node);
unsigned int max(unsigned int a, unsigned int b);
tree *leftRotate(tree *node);
tree *rightRotate(tree *node);
void vis_tree(tree *root);
void show_tree(tree *root);

#endif // ! AVL_TREE_h

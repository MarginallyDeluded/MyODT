#ifndef TREE_H

#define TREE_H

typedef struct tree {
  int value;
  struct tree *left;
  struct tree *right;
} treenode;

void printtree_rec(treenode *root, int level);

#endif // !MYTREE_H

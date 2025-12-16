#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct treenode {
  int value;
  struct treenode *left;
  struct treenode *right;
} treenode;

treenode *create_new_node(int value) {
  treenode *leaf = malloc(sizeof(treenode));

  leaf->value = value;
  leaf->left = NULL;
  leaf->right = NULL;
  return leaf;
}

bool insertNum(treenode **rootptr, int value) {
  if (!rootptr) {
  }
}

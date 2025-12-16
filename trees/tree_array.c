#include <limits.h>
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

bool insertNum(treenode **rootptr, int *arr, int index, int size) {

  if (!arr)
    return false;
  if (index >= size)
    return false;
  if (*(arr + index) == INT_MIN)
    return false;

  if (!*rootptr) {
    *rootptr = create_new_node(*(arr + index));
  }

  treenode *root = *rootptr; // root points to newly allocated node
  //  if (root->value == *(arr + index)) return false;

  int i = 2 * index + 1;
  insertNum(&(root->left), arr, i, size);
  int j = 2 * index + 2;
  insertNum(&(root->right), arr, j, size);

  return true;
}

void printtabs(int numtabs) {
  for (int i = 0; i < numtabs; i++) {
    printf("\t");
  }
}

void printtree_rec(treenode *root, int level) {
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

int main() {

  treenode *root = NULL;

  int arr[] = {3, 2, 6, 4, 7, 9, 12, 5, INT_MIN};

  insertNum(&root, arr, 0, 9);

  printtree_rec(root, 0);
}

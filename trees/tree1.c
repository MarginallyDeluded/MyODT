#include <stdio.h>
#include <stdlib.h>

/* Binary tree */

typedef struct treenode {
  int value;
  struct treenode *left;  /* Both nextnodes */
  struct treenode *right;
}treenode;

/* pre-order traversal */
treenode *create_new_node(int value) {
  treenode *result = malloc(sizeof(treenode));

  if (result) {
    result->value = value;
    result->left = NULL;
    result->right = NULL;
  }
  return result;
}

void printtree_rec(treenode *root) {

  if (!root) {
    printf("--<empty tree>--\n");
    return;
  }
  
  printf("%d\n",root->value);
  printf("left\n");
  printtree_rec(root->left);
  printf("right\n");
  printtree_rec(root->right);
}

int main() {
  treenode *n1 = create_new_node(1);
  treenode *n2 = create_new_node(2);
  treenode *n3 = create_new_node(3);
  treenode *n4 = create_new_node(4);

  n1->left = n2;
  n1->right = n3;
  n2->left = n4;

  printtree_rec(n1);

  free(n1);
  free(n2);
  free(n3);
  free(n4);
}

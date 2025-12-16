#include <stdio.h>
#include <stdlib.h>

typedef struct treenode {
  int value;
  struct treenode *left;
  struct treenode *right;
}treenode;

treenode *create_new_node(int value) {
  treenode *result = malloc(sizeof(treenode));

  result->right = NULL;
  result->left = NULL;
  result->value = value;
  return result;
}

/* post-order traversal */
void printtree_rec1(treenode *root) {
  if (!root) {
    printf("--empty--\n");
    return;
  }
  printf("left\n");
  printtree_rec1(root->left);
  printf("right\n");
  printtree_rec1(root->right);
  printf("%d\n",root->value);
}

void printtree_rec2(treenode *root) {
  if (!root) {
    printf("--empty--\n");
    return;
  }
  printf("left\n");
  printtree_rec2(root->left);
  printf("%d\n",root->value);
  printf("right\n");
  printtree_rec(root->right);
}

int main() {
  treenode *n1 = create_new_node(1);
  treenode *n2 = create_new_node(2);
  treenode *n3 = create_new_node(3);
  treenode *n4 = create_new_node(4);
  treenode *n5 = create_new_node(5);
  treenode *n6 = create_new_node(6);


  n1->left = n2;
  n1->right = n3;
  n2->left = n4;
  n2->right = n5;
  n3->right = n6;

 // printtree_rec1(n1);
  printtree_rec2(n1);

  free(n1);
  free(n2);
  free(n3);
  free(n4);
  free(n5);
  free(n6);

}

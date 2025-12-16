#include <stdio.h>

typedef struct treenode {
  int value;
  struct treenode *left;
  struct treenode *right;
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

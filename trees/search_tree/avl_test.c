#include "avl_tree.h"
#include <stdio.h>

int main() {
  tree *root = create_new_node(7);

  tree *root1 = insertNum(root, 3);
  tree *root2 = insertNum(root1, 4);
  tree *root3 = insertNum(root2, 5);
  tree *root4 = insertNum(root3, 1);
  tree *root5 = insertNum(root4, 9);
  tree *root6 = insertNum(root5, 10);
  tree *root7 = insertNum(root6, 6);
  tree *root8 = insertNum(root7, 4);

  vis_tree(root8);
}

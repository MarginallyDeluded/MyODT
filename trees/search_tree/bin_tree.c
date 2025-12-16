#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct tree {
  int value;
  struct tree *left;
  struct tree *right;
} treenode;

treenode *create_new_node(int value) {
  treenode *result = malloc(sizeof(treenode));

  result->right = NULL;
  result->left = NULL;
  result->value = value;
  return result;
}

void printtabs(int numtabs) {
  for (int i = 0; i < numtabs; i++) {
    printf("\t");
  }
}

bool insertNum(treenode **rootptr, int value) {
  treenode *root = *rootptr;

  if (root == NULL) {
    (*rootptr) = create_new_node(value);
    return true;
  }
  if (root->value == value)
    return false; /* do nothing */

  if (root->value > value) {
    return insertNum(&(root->left), value);
  } else {
    return insertNum(&(root->right), value);
  }
}

treenode *findNum(treenode *rootptr, int value) {
  treenode *root = rootptr;

  if (root == NULL)
    return NULL;

  if (root->value == value)
    return root;

  if (value > root->value) {
    return findNum(root->right, value);
  } else {
    return findNum(root->left, value);
  }
}

treenode *inorderSuccessor(treenode *root, treenode *node) {
  if (!root)
    return NULL;
  treenode *tmp;

  if (node->right) {
    tmp = node->right;

    while (tmp->left) {
      tmp = tmp->left;
    }
    return tmp;
  } else {
    if (root->left->value == node->value)
      return root;

    if (root->value > node->value) {
      inorderSuccessor(root->left, node);
    }

    else if (root->value < node->value) {
      inorderSuccessor(root->right, node);
    }
  }
}

treenode *deleteNode(treenode *root, treenode *rootptr, int value) {
  if (!root)
    return root;

  if (value > root->value) {
    root->right = deleteNode(root->right, rootptr, value);
  } else if (value < root->value) {
    root->left = deleteNode(root->left, rootptr, value);
  } else {

    if (!root->left) {
      treenode *tmp = root->right;
      free(root);
      return tmp;
    }
    if (!root->right) {
      treenode *tmp = root->left;
      free(root);
      return tmp;
    }

    treenode *succ = inorderSuccessor(rootptr, root);
    root->value = succ->value;
    root->right = deleteNode(root->right, rootptr, succ->value);
  }
  return root;
}

/* pre-order traversal */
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

void show_tree(treenode *root) {
  if (!root)
    return;

  if (root->left)
    printf("\t%d -> %d;\n", root->value, root->left->value);
  if (root->right)
    printf("\t%d -> %d;\n", root->value, root->right->value);
  show_tree(root->left);
  show_tree(root->right);
}

void vis_tree(treenode *root) {
  printf("digraph {\n");
  show_tree(root);
  printf("}\n");
}
int main() {
  treenode *root = NULL;

  int arr[] = {7, 3, 4, 5, 1, 9, 10, 6, 4};

  for (int i = 0; i < 9; i++) {
    insertNum(&root, arr[i]);
  }
  // treenode *node = findNum(root, 8);
  // treenode *succ = inorderSuccessor(root, node);

  // printf("%d\n", succ->value);

  // printtree_rec(root, 0);
  vis_tree(root);
  // root = deleteNode(root, root, 22);

  // printtree_rec(root, 0);
}

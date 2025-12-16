#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

typedef struct Node {
  int value;
  struct Node *next;
}node_t;

node_t *create_new_node(int value) {
  node_t *tmp = malloc(sizeof(node_t));

  tmp->value = value;
  tmp->next = NULL;
  return tmp;
}

void insert_at_head(node_t **head,node_t *newnode) {
  if (!(*head)) {
    *head = newnode;
    return;
  }

  newnode->next = *head;
  *head = newnode;
  return;
}

node_t *split(node_t *head) {
  node_t *fast = head;
  node_t *slow = head;

  while (fast != NULL && fast->next != NULL && 
    fast->next->next != NULL) {
    slow = slow->next;
    fast = fast->next->next;
  }
  node_t *tmp = slow->next;
  slow->next = NULL;
  return tmp;
}

node_t *merge(node_t *first,node_t *second) {
  if (!first) return second;
  if (!second) return first;

  if (first->value > second->value) {
    second->next = merge(first,second->next);
    return second;
  }
  if (first->value < second->value) {
    first->next = merge(first->next,second);
    return first;
  }
}

node_t *mergeSort(node_t *head) {

  if (!head || !head->next) return head;

  node_t *second = split(head);

  head = mergeSort(head); /* being called to recursively keep splitting */
  second = mergeSort(second);

  return merge(head,second);
}

void printlist(node_t *head) {
  node_t *tmp = head;

  while (tmp != NULL) {
    printf("%d - ",tmp->value);
    tmp = tmp->next;
  }
  printf("\n");
}

int main() {
  node_t *head = NULL;
  node_t **tmp = &head;

  for (int i = 0;i < 20;i++) {
    insert_at_head(&head,create_new_node(i));
  }

  printlist(head);

  node_t *newhead = mergeSort(head);
  printf("--After Sorting--\n");
  printlist(newhead);
}

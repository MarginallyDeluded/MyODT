#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

#define QUEUE_EMPTY INT_MIN

typedef struct Node {
  int value;
  struct Node *next;
}node_t;

typedef struct {
  node_t *front;
  node_t *rear;
  int num_entries;
}queue;

void init_queue(queue *q) {
  q->front = NULL;
  q->rear = NULL;
  q->num_entries = 0;
}

bool setPriority(queue *q,int value) {

}

bool queue_empty(queue *q) {
  if (q->num_entries == 0) return true;

  return false;
}

int dequeue(queue *q) {
  if (queue_empty(q)) return QUEUE_EMPTY;

  node_t *tmp = q->front;
  int res = q->front->value;
  q->front = q->front->next;
  free(tmp);

  return res;
}

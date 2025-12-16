#include "queue_func.h"
#include <limits.h>
#include <stdlib.h>

#define QUEUE_EMPTY INT_MIN

typedef struct myqueue {
  int *values;
  int num_entries, size;
  int front, rear;
} queue;

void init_queue(queue **q, int len) {
  *q = malloc(sizeof(queue));
  (*q)->size = len;
  (*q)->values = malloc(len * sizeof(int));
  (*q)->front = 0;
  (*q)->rear = 0;
  (*q)->num_entries = 0;
}

bool queue_empty(queue *q) {
  if (q->num_entries == 0)
    return true;

  return false;
}

bool queue_full(queue *q) {
  if (q->num_entries == q->size)
    return true;

  return false;
}

bool enqueue(queue *q, int value) {
  if (queue_full(q))
    return false;

  q->values[(q->rear)++] = value;
  q->num_entries++;

  return true;
}

int dequeue(queue *q) {
  if (queue_empty(q))
    return QUEUE_EMPTY;

  int result = q->values[(q->front)++];
  q->num_entries--;

  return result;
}

void destroy_queue(queue *q) {
  if (!q)
    return;

  free(q->values);
  free(q);
}

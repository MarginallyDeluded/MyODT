#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

#define QUEUE_EMPTY INT_MIN

typedef struct queue {
  int *values;
  int num_entries,size;
  int front,rear;
}queue;

void init_queue(queue *q, int len) {
  q->size = len;
  q->values = malloc(sizeof(q->size));
  q->front = 0;
  q->rear = 0;
  q->num_entries = 0;
}

bool queue_empty(queue *q) {
  if (q->num_entries == 0) return true;

  return false;
}

bool queue_full(queue *q) {
  if (q->num_entries == q->size) return true;

  return false;
}

bool enqueue(queue *q) {
  if (queue_full(q)) return false;

  int value;
  printf("Enter value: ");
  scanf("%d",&value);

  q->values[q->rear] = value;
  q->rear = (q->rear + 1) % q->size;
  q->num_entries++;

  return true;
}

int dequeue(queue *q) {
  if (queue_empty(q)) return QUEUE_EMPTY;

  int result = q->values[q->front];
  q->front = (q->front + 1) % q->size;
  q->num_entries--;

  return result;
}

void queue_display(queue *q) {

  for (int i = 0;i < q->num_entries;i++) {
    printf("%d - ",q->values[i]);
  }
  printf("\n");
}

int main() {
  queue *q;

  init_queue(q,4);

  enqueue(q);
  queue_display(q);
  enqueue(q);
  queue_display(q);
  enqueue(q);
  queue_display(q);
  enqueue(q);
  queue_display(q);

  dequeue(q);
  dequeue(q);

  int t = enqueue(q);
  if (!t) printf("--queue_full--\n");
  if (!enqueue(q)) printf("--queue full--\n");
  queue_display(q);

   printf("\n");
}



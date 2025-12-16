#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

#define QUEUE_EMPTY INT_MIN

typedef struct {
  int *values;
  int size;
  int front,rear,num_entries;
}queue;

void init_queue(queue *q,int max_size) {
  q->size = max_size;
  q->values = (int *) malloc((q->size) * sizeof(int));
  q->front = 0;
  q->rear = 0;
  q->num_entries = 0;
}

bool setPriority(queue *q,int value) {
  
}

bool queue_empty(queue *q) {
  if (q->num_entries == 0) return true;
  
  return false;
}

bool queue_full(queue *q) {
  if (q->num_entries == q->size) return true;

  return false;
}

bool enqueue(queue *q,int value) {
  if (queue_full(q)) return false;

  q->values[q->rear] = value;
  q->num_entries++;
  q->rear++;

  return true;
}

int dequeue(queue *q) {
  if (queue_empty(q)) return QUEUE_EMPTY;

  int res = q->values[q->front];
  q->num_entries--;
  q->front++;

  return res;
}

int main() {
  queue *q1;

  init_queue(q1,10);
 
  enqueue(q1,1);
  enqueue(q1,2);
  enqueue(q1,3);
  enqueue(q1,4);
  enqueue(q1,5);

  int t = dequeue(q1);
  while (t != QUEUE_EMPTY) {
    printf("%d - ", t);
    t = dequeue(q1);
  }
  printf("\n");

}

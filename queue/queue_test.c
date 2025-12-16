#include "queue_func.h"
#include <stdio.h>

int main() {
  queue *q1;
  init_queue(q1, 10);

  enqueue(q1, 2);
  enqueue(q1, 3);
  enqueue(q1, 4);
  enqueue(q1, 6);
  enqueue(q1, 8);
  enqueue(q1, 12);
  enqueue(q1, 16);

  printf("%d -", dequeue(q1));
  printf("%d -", dequeue(q1));
  printf("%d -", dequeue(q1));
}

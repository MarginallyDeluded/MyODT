#ifndef QUEUE_FUNC_H
#define QUEUE_FUNC_H

#include <stdbool.h>

typedef struct myqueue queue;

void init_queue(queue **q, int len);
bool queue_empty(queue *q);
bool queue_full(queue *q);
bool enqueue(queue *q, int value);
int dequeue(queue *q);
void destroy_queue(queue *q);

#endif

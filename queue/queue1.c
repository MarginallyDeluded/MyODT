#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define QUEUE_EMPTY -1
#define QUEUE_FULL 1

typedef struct Node {
  int value;
  struct Node *next;
}node_t;

typedef struct {
  node_t *front;
  node_t *rear;
}queue;

void init_queue(queue *q) {
  q->front = NULL;
  q->rear = NULL;
}

bool enqueue(queue *q,int value) {
  node_t *newnode = malloc(sizeof(node_t));
  newnode->value = value;
  newnode->next = NULL;

  if (newnode == NULL) /* In case malloc fails */
    return false;

  if (q->rear != NULL)
    q->rear->next = newnode; /* If the rear node already is filled then its next pointer is updated to new node */ 
    q->rear = newnode;

  if (q->front == NULL) 
    q->front = newnode; /* Check if the front is NULL or not, if true which can only happen in the first call, make it newnode */

  return true;
}

int dequeue(queue *q) {
  if (q->front == NULL)
    return QUEUE_EMPTY;

  node_t *tmp = q->front;
  int val = tmp->value;

  q->front = q->front->next;
  if (q->front == NULL)
    q->rear = NULL;
 
  free(tmp);
  return val;
}

int queueLen(queue *q) {
  node_t *tmp = q->front;
  int len = 0;

  while (tmp != NULL) {
    len++;
    tmp = tmp->next;
  }
  return len;
}

int main() {
  queue q1,q2,q3;

  init_queue(&q1);
  init_queue(&q2);
  init_queue(&q3);

  enqueue(&q1,1);
printf("%d \n",(int)enqueue(&q1,3));
  enqueue(&q1,5);

  int t;
  while ((t = dequeue(&q1) != QUEUE_EMPTY)) {
    printf("%d-",t);
  }
  printf("\n");
}


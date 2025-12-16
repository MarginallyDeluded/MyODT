#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

/* Implementation of linear queue with arrays fixed */

#define MAX 10
#define QUEUE_EMPTY INT_MIN

int queue[MAX];
static int *front = NULL;
static int *rear = NULL;

bool enqueue(int value) {
  if (rear == queue + MAX - 1) {
    printf("Queue is full!!\n");
    return false;
  }

  if (rear == NULL) {
    *queue = value;
    front = queue;
    rear = queue;
    return true;
  }
  ++rear;
  *rear = value;
  return true;
}

int dequeue(void) {
  if (front == NULL) return QUEUE_EMPTY;

  int num = *front;
  if (front == rear) {
    front = NULL;
    rear = NULL;
    return num;
  }
  num = *front;
  ++front;
  return num;
}

int main() {
  enqueue(1);
  enqueue(2);
  enqueue(3);

  printf("%d\n",dequeue());
  printf("%d\n",dequeue());
  printf("%d\n",dequeue());
  printf("%d\n",dequeue());
  return 0;
}

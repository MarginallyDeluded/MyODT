#include "hash_func.h"
#include <string.h>

#define MAX_LEN 256
#define TABLE_SIZE 10

typedef struct Person {
  char name[100];
  int age;
  struct Person *next;
  struct Person *prev;
} person;

person *hash_table[TABLE_SIZE];

unsigned long int hash(char *name) {
  int len = strnlen(name, MAX_LEN);

  unsigned long int hash_value = 0;
  for (int i = 0; i < len; i++) {
    hash_value += name[i];
    hash_value = (hash_value * name[i]) % TABLE_SIZE;
  }
  return hash_value;
}

void init_hash_table() {
  for (int i = 0; i < TABLE_SIZE; i++) {
    hash_table[i] = NULL;
  }
}

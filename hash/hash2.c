#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 256
#define TABLE_SIZE 10
#define DELETED_NODE (person *)(0xFFFFFFFFFFFFFFFFUL)

// Probed linearly like a pro

typedef struct {
  char name[MAX_LEN];
  int age;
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

bool hash_table_insert(person *p) {
  if (!p)
    return NULL;
  int index = hash(p->name);

  for (int i = 0; i < TABLE_SIZE; i++) {
    int try = (i + index) % TABLE_SIZE;
    if (hash_table[try] == NULL || hash_table[try] == DELETED_NODE) {
      hash_table[try] = p;
      return true;
    }
  }
  return false;
}

int hash_table_lookup(char *name) {
  int index = hash(name);

  for (int i = 0; i < TABLE_SIZE; i++) {
    int try = (i + index) % TABLE_SIZE;

    if (hash_table[try] == NULL)
      return -1;
    if (hash_table[try] == DELETED_NODE)
      continue;
    if (strncmp((hash_table[try])->name, name, MAX_LEN) == 0)
      return try;
  }
}

bool hash_table_delete(char *name) {
  int tmp = hash_table_lookup(name);

  if (tmp >= 0) {
    hash_table[tmp] = DELETED_NODE;
    return true;
  }
  return false;
}

void print_hash_table() {

  for (int i = 0; i < TABLE_SIZE; i++) {
    if (hash_table[i] != NULL && hash_table[i] != DELETED_NODE) {
      printf("\t%d\t%s\n", i, (hash_table[i])->name);
    } else if (hash_table[i] == DELETED_NODE) {
      printf("\t%d\t-<deleted>-\n", i);
    } else {
      printf("\t%d\t-----\n", i);
    }
  }
  printf("--End--\n");
}

int main() {
  person janet = {.name = "Janet", .age = 25};
  person eva = {.name = "Eva", .age = 27};
  person jesse = {.name = "Jesse", .age = 20};
  person james = {.name = "James", .age = 13};
  person carl = {.name = "Carl", .age = 14};
  person peter = {.name = "Peter", .age = 15};
  person debra = {.name = "Debra", .age = 16};

  init_hash_table();
  hash_table_insert(&janet);
  hash_table_insert(&eva);
  hash_table_insert(&jesse);
  hash_table_insert(&james);
  hash_table_insert(&carl);
  hash_table_insert(&peter);
  hash_table_insert(&debra);

  print_hash_table();

  hash_table_delete("Eva");
  print_hash_table();
}

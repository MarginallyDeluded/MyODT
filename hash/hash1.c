#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Imperfect not everyone is getting inserted in the table.
// Need better hash function

#define MAX_LEN 256
#define TABLE_SIZE 10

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
  if (hash_table[index] != NULL)
    return false;

  hash_table[index] = p;
  return true;
}

int hash_table_lookup(char *name) {
  int index = hash(name);

  if (hash_table[index] != NULL &&
      strncmp((hash_table[index])->name, name, MAX_LEN) == 0)
    return index;
  else
    return -1;
}

bool hash_table_delete(char *name) {
  int tmp = hash_table_lookup(name);

  if (tmp >= 0) {
    hash_table[tmp] = NULL;
    return true;
  }
  return false;
}

void print_hash_table() {

  for (int i = 0; i < TABLE_SIZE; i++) {
    if (hash_table[i]) {
      printf("\t%d\t%s\n", i, (hash_table[i])->name);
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
}

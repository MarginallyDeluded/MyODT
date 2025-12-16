#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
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

person *hash_table[TABLE_SIZE];

bool hash_table_insert(person *p) {
  if (p == NULL)
    return false;
  int index = hash(p->name);

  p->next = hash_table[index];
  if (hash_table[index] == NULL) {
    hash_table[index] = p;
    p->prev = NULL;
  } else {
    hash_table[index]->prev = p;
    hash_table[index] = p;
    p->prev = NULL;
  }

  return true;
}

person *hash_table_lookup(char *name) {
  int index = hash(name);
  person *tmp = hash_table[index];

  while (tmp != NULL && strncmp(tmp->name, name, MAX_LEN) != 0) {
    tmp = tmp->next;
  }

  return tmp;
}

bool hash_table_delete(char *name) {
  person *tmp = hash_table_lookup(name);
  int index = hash(name);

  if (tmp == NULL)
    return false;

  if (tmp->prev == NULL) {
    tmp->next->prev = NULL;
    hash_table[index] = tmp->next;
  } else if (tmp->next == NULL) {
    tmp->prev->next = NULL;
  } else {
    tmp->prev->next = tmp->next;
    tmp->next->prev = tmp->prev;
  }
  return true;
}

void print_hash_table() {
  for (int i = 0; i < TABLE_SIZE; i++) {
    if (hash_table[i] == NULL) {
      printf("\t%d\t----\n", i);
    } else {
      person *tmp = hash_table[i];
      printf("\t%d\t", i);
      while (tmp != NULL) {
        printf("%s - ", tmp->name);
        tmp = tmp->next;
      }
      printf("\n");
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

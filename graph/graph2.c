#include "graph_func.h"
#include <stdio.h>

int main() {
  graph *g2 = create_graph(5);

  add_edge(g2, 0, 1);
  add_edge(g2, 0, 2);
  add_edge(g2, 1, 2);
  add_edge(g2, 2, 3);
  add_edge(g2, 3, 4);
  add_edge(g2, 4, 1);

  print_graph(g2);

  int id = 0;
  breadth_fs(g2, 2, &id);
  printf("\n");

  destroy_graph(g2);
}

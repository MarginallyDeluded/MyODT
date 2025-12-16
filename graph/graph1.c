#include "graph_func.h"

int main() {
  graph *g1 = create_graph(7);

  add_edge(g1, 2, 3);
  add_edge(g1, 2, 4);
  add_edge(g1, 4, 3);
  add_edge(g1, 1, 4);
  add_edge(g1, 1, 5);
  add_edge(g1, 3, 6);
  add_edge(g1, 6, 3);
  add_edge(g1, 5, 5);
  add_edge(g1, 4, 5);

  print_graph(g1);
  destroy_graph(g1);
}

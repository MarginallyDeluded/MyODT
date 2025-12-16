#include "graph_func.h"
#include "queue_func.h"
#include <stdio.h>
#include <stdlib.h>

struct mygraph {
  int numnodes;
  bool **edge;
};

graph *create_graph(int numnodes) {
  graph *g = malloc(sizeof(graph));
  // If allocation fails:
  if (!g)
    return NULL;

  g->numnodes = numnodes;
  g->edge = calloc(g->numnodes, sizeof(bool *));
  // if allocation fails
  if (g->edge == NULL) {
    free(g);
    return NULL;
  }

  for (int i = 0; i < numnodes; i++) {
    g->edge[i] = calloc(g->numnodes, sizeof(bool));
    // if allocation fails
    if (g->edge[i] == NULL) {
      destroy_graph(g);
      return NULL;
    }
  }

  return g;
}

void destroy_graph(graph *g) {
  if (g->edge == NULL) {
    free(g);
    return;
  }

  for (int i = 0; i < g->numnodes; i++) {
    if (g->edge[i] != NULL) {
      free(g->edge[i]);
    }
  }
  free(g->edge);
  free(g);
}

void depth_fs(graph *g, int start) {
  bool *visited = calloc(g->numnodes, sizeof(bool));
  if (!visited)
    return;
  int *res = malloc(g->numnodes * sizeof(int));
  if (!res)
    return;

  int id = 0;
  dfs_rec(g, visited, res, start, &id);

  for (int i = 0; i < g->numnodes; i++) {
    printf("%d - ", res[i]);
  }
  free(res);
  free(visited);
}

void dfs_rec(graph *g, bool *visited, int *res, int from, int *id) {
  visited[from] = true;

  res[(*id)++] = from;

  for (int i = 0; i < g->numnodes; i++) {
    if (g->edge[from][i] && visited[i] == false)
      dfs_rec(g, visited, res, i, id);
  }
}

void breadth_fs(graph *g, int start, int *id) {
  if (!g)
    return;

  bool *visited = calloc(g->numnodes, sizeof(bool));
  int *res = malloc(g->numnodes * sizeof(int));

  queue *q;
  init_queue(&q, g->numnodes);
  visited[start] = true;
  enqueue(q, start);

  while (!queue_empty(q)) {
    start = dequeue(q);
    int to = 0;
    while (to < g->numnodes) {
      if (visited[to] == false && g->edge[start][to]) {
        visited[to] = true;
        enqueue(q, to);
      }
      to++;
    }
    res[(*id)++] = start;
  }

  free(visited);

  for (int i = 0; i < g->numnodes; i++) {
    printf("%d - ", res[i]);
  }

  free(res);
  destroy_queue(q);
}

bool add_edge(graph *g, unsigned int from_node, unsigned int to_node) {
  if (g == NULL)
    return false;

  if (has_edge(g, from_node, to_node))
    return false;

  g->edge[from_node][to_node] = true;
  return true;
}

bool has_edge(graph *g, unsigned int from_node, unsigned int to_node) {
  return g->edge[from_node][to_node];
}

void print_graph(graph *g) {
  if (g == NULL)
    return;

  printf("digraph {\n");

  for (int from = 0; from < g->numnodes; from++) {
    for (int to = 0; to < g->numnodes; to++) {
      if (g->edge[from][to])
        printf("%d -> %d;\n", from, to);
    }
  }

  printf("}\n");
}

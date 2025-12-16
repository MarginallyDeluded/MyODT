#ifndef GRAPH_FUNC_H_
#define GRAPH_FUNC_H_

#include <stdbool.h>

typedef struct mygraph graph;

graph *create_graph(int numnodes);
void destroy_graph(graph *g);
void depth_fs(graph *g, int start);
void dfs_rec(graph *g, bool *visited, int *res, int from, int *id);
void breadth_fs(graph *g, int start, int *id);
bool add_edge(graph *g, unsigned int from_node, unsigned int to_node);
bool has_edge(graph *g, unsigned int from_node, unsigned int to_node);
void print_graph(graph *g);

#endif

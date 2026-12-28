#include <stdio.h>
#include <stdlib.h>
#include "graph.h"

void init_list(list_t *ptr_list)
{
	ptr_list->head_ = ptr_list->tail_ = NULL;
}

void add_list(list_t *ptr_list, int v)
{
	node_t *new_node = (node_t *)malloc(sizeof(node_t));
	if (!new_node)
	{
		return;
	}

	new_node->vertex_ = v;
	new_node->next_ = NULL;

	if (ptr_list->head_ == NULL)
	{
		ptr_list->head_ = ptr_list->tail_ = new_node;
	}
	else
	{
		ptr_list->tail_->next_ = new_node;
		ptr_list->tail_ = new_node;
	}
}

void disp_list(list_t* ptr_list)
{
	node_t* temp = ptr_list->head_;
	while(temp)
	{
		printf("%d ", temp->vertex_);
		temp = temp->next_;
	}
	printf("\n");
}

void free_list(list_t *ptr_list)
{
	node_t *curr = ptr_list->head_;
	while (curr != NULL)
	{
		node_t *next_node = curr->next_;
		free(curr);
		curr = next_node;
	}
	ptr_list->head_ = ptr_list->tail_ = NULL;
}

void init_graph(graph_t *ptr_graph, int n_vertices, int n_edges)
{
	ptr_graph->n_vertices_ = n_vertices;
	ptr_graph->n_edges_ = n_edges;

	for (int i = 0; i < n_vertices; ++i)
	{
		init_list(&ptr_graph->adj_list_[i]);
	}
}

void add_edge(graph_t *ptr_graph, int u, int v)
{
	add_list(&ptr_graph->adj_list_[u], v);
	add_list(&ptr_graph->adj_list_[v], u);
}

void disp(graph_t *ptr_graph)
{
	for (int i = 0; i < ptr_graph->n_vertices_; ++i)
	{
		printf("%c: ", i + 'A');
		disp_list(&ptr_graph->adj_list_[i]);
	}
}

void deinit_graph(graph_t *ptr_graph)
{
	for (int i = 0; i < ptr_graph->n_vertices_; ++i)
	{
		free_list(&ptr_graph->adj_list_[i]);
	}
	ptr_graph->n_vertices_ = 0;
	ptr_graph->n_edges_ = 0;
}
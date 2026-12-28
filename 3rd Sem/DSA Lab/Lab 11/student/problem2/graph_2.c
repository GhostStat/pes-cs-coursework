#include <stdio.h>
#include <stdlib.h>
#include "graph_2.h"

void init_graph(graph_t *ptr_graph, int n_vertices, int n_edges)
{
	ptr_graph->n_vertices_ = n_vertices;
	ptr_graph->n_edges_ = n_edges;

	for (int i = 0; i < n_vertices; ++i)
	{
		for (int j = 0; j < n_vertices; ++j)
		{
			ptr_graph->adj_mat_[i][j] = 0;
		}
	}
}

void add_edge(graph_t *ptr_graph, int from, int to)
{
	ptr_graph->adj_mat_[from][to] = 1;
	ptr_graph->adj_mat_[to][from] = 1;
}

void dfs_recursive(int n, int a[n][MAXSIZE], int visited[], int u)
{
	visited[u] = 1;
	printf("visited %c \n", u + 'A');

	for (int i = 0; i < n; ++i)
	{
		if (a[u][i] == 1 && visited[i] == 0)
		{
			dfs_recursive(n, a, visited, i);
		}
	}
}

void dfs(graph_t *ptr_graph, int u)
{
	int visited[MAXSIZE] = {0};
	dfs_recursive(ptr_graph->n_vertices_, ptr_graph->adj_mat_, visited, u);
	printf("\n");
}

void disp(graph_t *ptr_graph)
{
	printf("displaying\n");
	printf("  ");
	for (int i = 0; i < ptr_graph->n_vertices_; ++i)
	{
		printf("%2c ", i + 'A');
	}
	printf("\n");

	for (int i = 0; i < ptr_graph->n_vertices_; ++i)
	{
		printf("%c ", i + 'A');
		for (int j = 0; j < ptr_graph->n_vertices_; ++j)
		{
			printf("%2d ", ptr_graph->adj_mat_[i][j]);
		}
		printf("\n");
	}
}

void deinit_graph(graph_t *ptr_graph)
{
	ptr_graph->n_vertices_ = 0;
	ptr_graph->n_edges_ = 0;
}

int to_visit(int v[], int n)
{
	for (int i = 0; i < n; ++i)
	{
		if (v[i] == 0)
			return i;
	}
	return -1;
}

int connected_components(graph_t *ptr_graph)
{
	int visited[MAXSIZE] = {0};
	int count = 0;
	int u = to_visit(visited, ptr_graph->n_vertices_);

	while (u != -1)
	{
		printf("count : %d\n", ++count);
		dfs_recursive(ptr_graph->n_vertices_, ptr_graph->adj_mat_, visited, u);
		printf("\n");
		u = to_visit(visited, ptr_graph->n_vertices_);
	}

	return count;
}

int connect_components(graph_t *ptr_graph)
{
	int visited[MAXSIZE] = {0};
	int reps[MAXSIZE];
	int k = 0;
	int u = to_visit(visited, ptr_graph->n_vertices_);

	while (u != -1)
	{
		reps[k++] = u;
		dfs_recursive(ptr_graph->n_vertices_, ptr_graph->adj_mat_, visited, u);
		u = to_visit(visited, ptr_graph->n_vertices_);
	}

	printf("Components = %d, connections needed = %d\n", k, k > 0 ? k - 1 : 0);

	for (int i = 0; i + 1 < k; ++i)
	{
		printf("Connect %c - %c\n", reps[i] + 'A', reps[i + 1] + 'A');
		add_edge(ptr_graph, reps[i], reps[i + 1]);
		ptr_graph->n_edges_++;
	}

	return k > 0 ? k - 1 : 0;
}
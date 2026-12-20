/*
 * Experiment 27: Graph Representation Using Adjacency List
 * Category  : Graphs
 * Complexity: Space O(V+E)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 27_graph_adjacency_list 27_graph_adjacency_list.c
 * Run     : ./27_graph_adjacency_list
 */

#include <stdio.h>
#include <stdlib.h>
#define MAX 100

struct node {
    int vertex_value;
    struct node *next_node;
};

struct node *create_node(int vertex_value)
{
    struct node *p = malloc(sizeof(*p));
    if (!p) return NULL;
    p->vertex_value = vertex_value;
    p->next_node = NULL;
    return p;
}

void add_edge(struct node *adj_list[], int source_vertex, int destination_vertex)
{
    struct node *a = create_node(destination_vertex);
    struct node *b = create_node(source_vertex);
    if (!a || !b) {
        free(a);
        free(b);
        return;
    }
    a->next_node = adj_list[source_vertex];
    adj_list[source_vertex] = a;
    b->next_node = adj_list[destination_vertex];
    adj_list[destination_vertex] = b;
}

void display_graph(struct node *adj_list[], int vertices_count)
{
    printf("\nAdjacency List:\n");
    for (int vertex = 0; vertex < vertices_count; vertex++) {
        printf("%d -> ", vertex);
        for (struct node *temp = adj_list[vertex]; temp; temp = temp->next_node)
            printf("%d ", temp->vertex_value);
        printf("\n");
    }
}

void free_graph(struct node *adj_list[], int n)
{
    for (int i = 0; i < n; i++) {
        struct node *p = adj_list[i];
        while (p) {
            struct node *t = p;
            p = p->next_node;
            free(t);
        }
    }
}

int main(void)
{
    int n, e;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    struct node *adj_list[MAX] = {0};

    printf("Enter number of edges: ");
    scanf("%d", &e);

    for (int i = 0; i < e; i++) {
        int s, d;
        printf("Enter source and destination for edge %d: ", i);
        scanf("%d%d", &s, &d);
        if (s < 0 || s >= n || d < 0 || d >= n) {
            printf("Invalid vertex.\n");
            i--;
            continue;
        }
        add_edge(adj_list, s, d);
    }

    display_graph(adj_list, n);
    free_graph(adj_list, n);
    return 0;
}

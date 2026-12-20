/*
 * Experiment 38: Prim's Minimum Spanning Tree Algorithm
 * Category  : Graphs
 * Complexity: Time O(V*E) as implemented, Space O(V+E)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 38_prims_mst 38_prims_mst.c
 * Run     : ./38_prims_mst
 */

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct adj_node {
    int vertex;
    int wt;
    struct adj_node *next;
};

struct adj_node *create_node(int v, int wt)
{
    struct adj_node *p = malloc(sizeof(*p));
    if (p == NULL) return NULL;
    p->vertex = v;
    p->wt = wt;
    p->next = NULL;
    return p;
}

void add_edge(struct adj_node *a[], int u, int v, int w)
{
    struct adj_node *p = create_node(v, w);
    struct adj_node *q = create_node(u, w);
    if (p == NULL || q == NULL) {
        free(p);
        free(q);
        return;
    }
    p->next = a[u]; a[u] = p;
    q->next = a[v]; a[v] = q;
}

void free_graph(struct adj_node *a[], int n)
{
    for (int i = 0; i < n; i++)
        while (a[i] != NULL) {
            struct adj_node *t = a[i];
            a[i] = a[i]->next;
            free(t);
        }
}

int main(void)
{
    int n, e;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    if (n < 1) return 0;

    struct adj_node *a[n];
    for (int i = 0; i < n; i++) a[i] = NULL;

    printf("Enter number of undirected edges: ");
    scanf("%d", &e);
    printf("Enter each edge as: source destination weight\n");
    for (int i = 0; i < e; i++) {
        int s, d, w;
        scanf("%d%d%d", &s, &d, &w);
        if (s < 0 || s >= n || d < 0 || d >= n) {
            printf("Invalid vertex.\n");
            i--;
            continue;
        }
        add_edge(a, s, d, w);
    }

    int start;
    printf("Enter starting vertex for Prim: ");
    scanf("%d", &start);
    if (start < 0 || start >= n) {
        printf("Invalid start vertex.\n");
        free_graph(a, n);
        return 0;
    }

    int visited[n];
    for (int i = 0; i < n; i++) visited[i] = 0;
    visited[start] = 1;

    int edges_selected = 0;
    int total = 0;

    printf("\nSelected edges:\n");
    while (edges_selected < n - 1) {
        int min_wt = INT_MAX;
        int u = -1, v = -1;

        for (int i = 0; i < n; i++)
            if (visited[i])
                for (struct adj_node *p = a[i]; p != NULL; p = p->next)
                    if (!visited[p->vertex] && p->wt < min_wt) {
                        min_wt = p->wt;
                        u = i;
                        v = p->vertex;
                    }

        if (v == -1) break;
        visited[v] = 1;
        edges_selected++;
        total += min_wt;
        printf("%d -> %d (wt %d)\n", u, v, min_wt);
    }

    if (edges_selected != n - 1)
        printf("Graph is disconnected; a complete MST does not exist.\n");
    else
        printf("\nTotal cost = %d\n", total);

    free_graph(a, n);
    return 0;
}

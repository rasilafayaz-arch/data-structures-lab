/*
 * Experiment 40: Dijkstra's Shortest Path Algorithm
 * Category  : Graphs
 * Complexity: Time O(V^2 + E), Space O(V+E)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 40_dijkstra 40_dijkstra.c
 * Run     : ./40_dijkstra
 */

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF INT_MAX

struct adj_node {
    int vertex;
    int wt;
    struct adj_node *next;
};

struct adj_node *create_node(int v, int w)
{
    struct adj_node *p = malloc(sizeof(*p));
    if (p == NULL) return NULL;
    p->vertex = v;
    p->wt = w;
    p->next = NULL;
    return p;
}

void add_edge(struct adj_node *a[], int u, int v, int w)
{
    struct adj_node *p = create_node(v, w);
    if (p == NULL) return;
    p->next = a[u];
    a[u] = p;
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

    printf("Enter number of directed edges: ");
    scanf("%d", &e);
    printf("Enter each edge as: source destination weight\n");
    for (int i = 0; i < e; i++) {
        int s, d, w;
        scanf("%d%d%d", &s, &d, &w);
        if (s < 0 || s >= n || d < 0 || d >= n || w < 0) {
            printf("Use valid vertices and non-negative weights.\n");
            i--;
            continue;
        }
        add_edge(a, s, d, w);
    }

    int src;
    printf("Enter source vertex: ");
    scanf("%d", &src);
    if (src < 0 || src >= n) {
        printf("Invalid source vertex.\n");
        free_graph(a, n);
        return 0;
    }

    int dist[n], visited[n];
    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        visited[i] = 0;
    }
    dist[src] = 0;

    for (int iter = 0; iter < n; iter++) {
        int u = -1, best = INF;
        for (int j = 0; j < n; j++)
            if (!visited[j] && dist[j] < best) {
                best = dist[j];
                u = j;
            }
        if (u == -1) break;
        visited[u] = 1;

        for (struct adj_node *p = a[u]; p != NULL; p = p->next)
            if (dist[u] != INF && dist[u] <= INF - p->wt && dist[u] + p->wt < dist[p->vertex])
                dist[p->vertex] = dist[u] + p->wt;
    }

    printf("\nShortest distances from %d:\n", src);
    for (int i = 0; i < n; i++)
        if (dist[i] == INF)
            printf("%d -> %d : INF (unreachable)\n", src, i);
        else
            printf("%d -> %d : %d\n", src, i, dist[i]);

    free_graph(a, n);
    return 0;
}

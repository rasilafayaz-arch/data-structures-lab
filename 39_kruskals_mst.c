/*
 * Experiment 39: Kruskal's Minimum Spanning Tree Algorithm
 * Category  : Graphs
 * Complexity: Time O(E log E), Space O(V+E)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 39_kruskals_mst 39_kruskals_mst.c
 * Run     : ./39_kruskals_mst
 */

#include <stdio.h>
#include <stdlib.h>

struct edge {
    int src;
    int dest;
    int wt;
};

int find_parent(int v, int parent[])
{
    if (parent[v] == v) return v;
    parent[v] = find_parent(parent[v], parent); /* path compression */
    return parent[v];
}

void union_set(int a, int b, int parent[], int rank[])
{
    int pa = find_parent(a, parent);
    int pb = find_parent(b, parent);
    if (pa == pb) return;
    if (rank[pa] < rank[pb]) parent[pa] = pb;
    else if (rank[pa] > rank[pb]) parent[pb] = pa;
    else { parent[pb] = pa; rank[pa]++; }
}

int compare_edges(const void *x, const void *y)
{
    const struct edge *a = x;
    const struct edge *b = y;
    return (a->wt > b->wt) - (a->wt < b->wt);
}

int main(void)
{
    int n, e;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    if (n < 1) return 0;

    printf("Enter number of undirected edges: ");
    scanf("%d", &e);
    if (e < 0) return 0;
    if (e == 0) {
        printf(n == 1 ? "\nTotal cost = 0\n" : "Graph is disconnected; a complete MST does not exist.\n");
        return 0;
    }

    struct edge edges[e];
    printf("Enter each edge as: source destination weight\n");
    for (int i = 0; i < e; i++)
        scanf("%d%d%d", &edges[i].src, &edges[i].dest, &edges[i].wt);

    qsort(edges, e, sizeof(edges[0]), compare_edges);

    int parent[n], rank[n];
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rank[i] = 0;
    }

    int total = 0, selected = 0;
    printf("\nEdges selected:\n");
    for (int i = 0; i < e && selected < n - 1; i++) {
        int u = edges[i].src;
        int v = edges[i].dest;
        if (u < 0 || u >= n || v < 0 || v >= n) continue;

        if (find_parent(u, parent) != find_parent(v, parent)) {
            printf("%d -> %d (wt %d)\n", u, v, edges[i].wt);
            union_set(u, v, parent, rank);
            total += edges[i].wt;
            selected++;
        }
    }

    if (selected != n - 1)
        printf("Graph is disconnected; a complete MST does not exist.\n");
    else
        printf("\nTotal cost = %d\n", total);
    return 0;
}

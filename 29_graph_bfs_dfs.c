/*
 * Experiment 29: Graph Using Adjacency Matrix with BFS and DFS
 * Category  : Graphs
 * Complexity: Traversal O(V^2), Space O(V^2)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 29_graph_bfs_dfs 29_graph_bfs_dfs.c
 * Run     : ./29_graph_bfs_dfs
 */

#include <stdio.h>
#define MAX 100

void create_graph(int m[][MAX], int vertices_count)
{
    for (int row = 0; row < vertices_count; row++)
        for (int col = 0; col < vertices_count; col++)
            m[row][col] = 0;
}

void add_edge(int m[][MAX], int u, int v)
{
    m[u][v] = 1;
    m[v][u] = 1; /* undirected */
}

void remove_edge(int m[][MAX], int u, int v)
{
    m[u][v] = 0;
    m[v][u] = 0;
}

void display_graph(int m[][MAX], int vertices_count)
{
    printf("\nAdjacency Matrix:\n");
    for (int row = 0; row < vertices_count; row++) {
        for (int col = 0; col < vertices_count; col++)
            printf("%d ", m[row][col]);
        printf("\n");
    }
}

void bfs(int m[][MAX], int vertices_count, int start_vertex)
{
    int queue[MAX];
    int front = 0, back = 0;
    int visited[MAX] = {0};

    queue[back++] = start_vertex;
    visited[start_vertex] = 1;

    printf("\nBFS Traversal: ");
    while (front < back) {
        int current = queue[front++];
        printf("%d ", current);
        for (int adj = 0; adj < vertices_count; adj++) {
            if (m[current][adj] == 1 && !visited[adj]) {
                visited[adj] = 1;
                queue[back++] = adj;
            }
        }
    }
    printf("\n");
}

void dfs_recursive(int m[][MAX], int vertices_count, int current, int visited[])
{
    visited[current] = 1;
    printf("%d ", current);
    for (int adj = 0; adj < vertices_count; adj++)
        if (m[current][adj] == 1 && !visited[adj])
            dfs_recursive(m, vertices_count, adj, visited);
}

void dfs(int m[][MAX], int vertices_count, int start_vertex)
{
    int visited[MAX] = {0};
    printf("\nDFS Traversal: ");
    dfs_recursive(m, vertices_count, start_vertex, visited);
    printf("\n");
}

static int valid(int v, int n) { return v >= 0 && v < n; }

int main(void)
{
    static int adjacency_matrix[MAX][MAX];
    int vertices_count, choice;
    int u, v, start_vertex;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices_count);
    if (vertices_count < 1 || vertices_count > MAX) {
        printf("Invalid number of vertices.\n");
        return 0;
    }
    create_graph(adjacency_matrix, vertices_count);

    while (1) {
        printf("\n1. Add edge\n2. Remove edge\n3. Display graph\n4. BFS\n5. DFS\n6. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1) break;

        if (choice == 1 || choice == 2) {
            printf("Enter source vertex: ");
            scanf("%d", &u);
            printf("Enter destination vertex: ");
            scanf("%d", &v);
            if (!valid(u, vertices_count) || !valid(v, vertices_count)) {
                printf("Invalid vertex.\n");
                continue;
            }
            if (choice == 1) add_edge(adjacency_matrix, u, v);
            else remove_edge(adjacency_matrix, u, v);
        } else if (choice == 3) {
            display_graph(adjacency_matrix, vertices_count);
        } else if (choice == 4 || choice == 5) {
            printf("Enter start vertex: ");
            scanf("%d", &start_vertex);
            if (!valid(start_vertex, vertices_count)) {
                printf("Invalid vertex.\n");
                continue;
            }
            if (choice == 4) bfs(adjacency_matrix, vertices_count, start_vertex);
            else dfs(adjacency_matrix, vertices_count, start_vertex);
        } else {
            break;
        }
    }
    return 0;
}

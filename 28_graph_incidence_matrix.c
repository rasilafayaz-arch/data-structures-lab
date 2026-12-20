/*
 * Experiment 28: Graph Representation Using Incidence Matrix
 * Category  : Graphs
 * Complexity: Space O(V*E)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 28_graph_incidence_matrix 28_graph_incidence_matrix.c
 * Run     : ./28_graph_incidence_matrix
 */

#include <stdio.h>
#define MAX 100

void create_incidence_matrix(int m[][MAX], int vertices_count, int edges_count)
{
    for (int row = 0; row < vertices_count; row++)
        for (int col = 0; col < edges_count; col++)
            m[row][col] = 0;
}

void add_edge(int m[][MAX], int edge_index, int source_vertex, int destination_vertex)
{
    m[source_vertex][edge_index] = 1;
    m[destination_vertex][edge_index] = 1;
}

void display_incidence_matrix(int m[][MAX], int vertices_count, int edges_count)
{
    printf("\nIncidence Matrix:\n");
    for (int row = 0; row < vertices_count; row++) {
        for (int col = 0; col < edges_count; col++)
            printf("%d ", m[row][col]);
        printf("\n");
    }
}

int main(void)
{
    int vertices_count, edges_count;
    static int incidence_matrix[MAX][MAX];
    int source_vertex, destination_vertex;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices_count);
    if (vertices_count < 1 || vertices_count > MAX) {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges_count);
    if (edges_count < 0 || edges_count > MAX) {
        printf("Invalid number of edges.\n");
        return 0;
    }

    create_incidence_matrix(incidence_matrix, vertices_count, edges_count);

    for (int edge_index = 0; edge_index < edges_count; edge_index++) {
        printf("\nEnter source and destination for edge %d:\n", edge_index);
        scanf("%d%d", &source_vertex, &destination_vertex);
        if (source_vertex < 0 || source_vertex >= vertices_count ||
            destination_vertex < 0 || destination_vertex >= vertices_count) {
            printf("Invalid vertex.\n");
            edge_index--;
            continue;
        }
        add_edge(incidence_matrix, edge_index, source_vertex, destination_vertex);
    }

    display_incidence_matrix(incidence_matrix, vertices_count, edges_count);
    return 0;
}

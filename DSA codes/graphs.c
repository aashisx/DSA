#include <stdio.h>
#define MAX 10

int graph[MAX][MAX]; // adjacency matrix
int visited[MAX];
int queue[MAX];
int front = 0, rear = -1;

// DFS function
void DFS(int vertex, int n) {
    visited[vertex] = 1;
    printf("%d ", vertex);
    for (int i = 0; i < n; i++) {
        if (graph[vertex][i] == 1 && visited[i] == 0) {
            DFS(i, n);
        }
    }
}

// BFS function
void BFS(int startVertex, int n) {
    visited[startVertex] = 1;
    queue[++rear] = startVertex;
    while (front <= rear) {
        int currentVertex = queue[front++];
        printf("%d ", currentVertex);
        for (int i = 0; i < n; i++) {
            if (graph[currentVertex][i] == 1 && visited[i] == 0) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int n, edges;
    int u, v;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &edges);

    // Initialize adjacency matrix with 0
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = 0;

    // Input edges
    printf("Enter edges (u v):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1; // undirected graph
    }

    // DFS
    for (int i = 0; i < n; i++)
        visited[i] = 0;
    printf("\nDFS Traversal starting from vertex 0: ");
    DFS(0, n);

    // BFS
    for (int i = 0; i < n; i++)
        visited[i] = 0;
    front = 0;
    rear = -1;
    printf("\nBFS Traversal starting from vertex 0: ");
    BFS(0, n);

    return 0;
}

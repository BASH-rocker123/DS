#include <stdio.h>

#define MAX 10

int visited[MAX];


void dfs(int graph[MAX][MAX], int numVertices, int current) {
    visited[current] = 1;

    for (int i = 0; i < numVertices; i++) {

        if (graph[current][i] == 1 && visited[i] == 0) {
            dfs(graph, numVertices, i);
        }
    }
}

int main() {
    int numVertices;
    int graph[MAX][MAX];


    printf("Enter the number of vertices (max %d): ", MAX);
    scanf("%d", &numVertices);


    printf("Enter the adjacency matrix (0 or 1):\n");
    for (int i = 0; i < numVertices; i++) {
        for (int j = 0; j < numVertices; j++) {
            scanf("%d", &graph[i][j]);
        }
    }


    for (int i = 0; i < numVertices; i++) {
        visited[i] = 0;
    }


    dfs(graph, numVertices, 0);


    int isConnected = 1;
    for (int i = 0; i < numVertices; i++) {
        if (visited[i] == 0) {
            isConnected = 0;
            break;
        }
    }


    if (isConnected) {
        printf("\nResult: The graph is CONNECTED.\n");
    } else {
        printf("\nResult: The graph is DISCONNECTED.\n");
    }

    return 0;
}


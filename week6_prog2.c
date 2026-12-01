#include <stdio.h>

#define MAX 10

int queue[MAX];
int front = -1, rear = -1;
int visited[MAX];


void enqueue(int vertex) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = vertex;
}


int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}


void bfs(int graph[MAX][MAX], int numVertices, int startVertex) {
    // 1. Mark all vertices as unvisited (0)
    for (int i = 0; i < numVertices; i++) {
        visited[i] = 0;
    }


    visited[startVertex] = 1;
    enqueue(startVertex);

    printf("\nBFS Traversal starting from vertex %d: ", startVertex);


    while (front <= rear && front != -1) {
        int current = dequeue();
        printf("%d ", current);


        for (int i = 0; i < numVertices; i++) {

            if (graph[current][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int numVertices, startVertex;
    int graph[MAX][MAX];


    printf("Enter the number of vertices (max %d): ", MAX);
    scanf("%d", &numVertices);


    printf("Enter the adjacency matrix (0 or 1):\n");
    for (int i = 0; i < numVertices; i++) {
        for (int j = 0; j < numVertices; j++) {
            scanf("%d", &graph[i][j]);
        }
    }


    printf("Enter the starting vertex (0 to %d): ", numVertices - 1);
    scanf("%d", &startVertex);


    bfs(graph, numVertices, startVertex);

    return 0;
}


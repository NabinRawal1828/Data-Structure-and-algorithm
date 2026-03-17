#include <stdio.h>
#include <stdlib.h>

int vis[100];

struct Graph {
    int V, E;
    int **Adj;
};

struct Graph* adjMatrix() {
    struct Graph *G = (struct Graph*)malloc(sizeof(struct Graph));
    G->V = 7; G->E = 7;
    G->Adj = (int**)malloc(G->V * sizeof(int*));
    for (int i = 0; i < G->V; i++) {
        G->Adj[i] = (int*)malloc(G->V * sizeof(int));
        for (int j = 0; j < G->V; j++) G->Adj[i][j] = 0;
    }

    G->Adj[0][1] = G->Adj[1][0] = 1;
    G->Adj[0][2] = G->Adj[2][0] = 1;
    G->Adj[1][3] = G->Adj[3][1] = 1;
    G->Adj[1][4] = G->Adj[4][1] = 1;
    G->Adj[1][5] = G->Adj[5][1] = 1;
    G->Adj[1][6] = G->Adj[6][1] = 1;
    G->Adj[6][2] = G->Adj[2][6] = 1;

    return G;
}

void DFS(struct Graph* G, int u) {
    vis[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < G->V; v++) {
        if (G->Adj[u][v] && !vis[v]) DFS(G, v);
    }
}

int main() {
    struct Graph* G = adjMatrix();
    for (int i = 0; i < G->V; i++) vis[i] = 0;
    printf("DFS traversal from vertex 0:\n");
    DFS(G, 0);
    return 0;
}
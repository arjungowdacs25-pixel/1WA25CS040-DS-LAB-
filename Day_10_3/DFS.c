#include <stdio.h>

#define MAX 20

int adj[MAX][MAX], visited[MAX];
int n;

void dfs(int v) {
    int i;
    visited[v] = 1;
    for (i = 0; i < n; i++)
        if (adj[v][i] == 1 && !visited[i])
            dfs(i);
}

int main() {
    int i, j, connected = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    for (i = 0; i < n; i++) visited[i] = 0;

    dfs(0);
    for (i = 0; i < n; i++) {
        if (!visited[i]) {
            connected = 0;
            break;
        }
    }

    if (connected)
        printf("The graph is CONNECTED\n");
    else
        printf("The graph is NOT connected\n");

    return 0;
}


#include <stdio.h>

int main() {
    int a[10][10], visited[10] = {0};
    int queue[10], front = 0, rear = -1;
    int n, start, i, v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS Traversal: ");

    while(front <= rear) {
        v = queue[front++];
        printf("%d ", v);

        for(i = 0; i < n; i++) {
            if(a[v][i] == 1 && visited[i] == 0) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }

    return 0;
}

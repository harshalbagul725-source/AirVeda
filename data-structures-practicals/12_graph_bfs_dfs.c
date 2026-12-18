#include <stdio.h>

#define MAX_VERTICES 10

int g[MAX_VERTICES][MAX_VERTICES], vis[MAX_VERTICES], n;

void BFS(int start) {
    int q[MAX_VERTICES], f = 0, r = 0;
    for (int i = 0; i < n; i++) vis[i] = 0;
    q[r++] = start;
    vis[start] = 1;
    printf("BFS: ");
    while (f < r) {
        int curr = q[f++];
        printf("%d ", curr);
        for (int i = 0; i < n; i++) {
            if (g[curr][i] == 1 && !vis[i]) {
                q[r++] = i;
                vis[i] = 1;
            }
        }
    }
}

void DFS(int start) {
    vis[start] = 1;
    printf("%d ", start);
    for (int i = 0; i < n; i++) {
        if (g[start][i] == 1 && !vis[i]) DFS(i);
    }
}

int main(void) {
    int start;
    printf("Vertices: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX_VERTICES) {
        printf("Vertices must be between 1 and %d\n", MAX_VERTICES);
        return 1;
    }
    printf("Adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) scanf("%d", &g[i][j]);
    }
    printf("Start vertex: ");
    scanf("%d", &start);
    if (start < 0 || start >= n) {
        printf("Start vertex must be between 0 and %d\n", n - 1);
        return 1;
    }

    BFS(start);
    for (int i = 0; i < n; i++) vis[i] = 0;
    printf("\nDFS: ");
    DFS(start);
    return 0;
}

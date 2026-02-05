#include <stdio.h>

#define SIZE 20

void bfs(int n, int src, int a[SIZE][SIZE], int vis[]) {

    int q[SIZE], f = 0, r = 0;

    q[r] = src;
    vis[src] = 1;

    while (f <= r) {

        int u = q[f++];

        for (int v = 0; v < n; v++) {

            if (a[u][v] == 1 && vis[v] == 0) {

                q[++r] = v;
                vis[v] = 1;
            }
        }
    }
}

int main() {

    int n, a[SIZE][SIZE], vis[SIZE] = {0};
    int src;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter source: ");
    scanf("%d", &src);

    bfs(n, src, a, vis);

    for (int i = 0; i < n; i++) {

        if (vis[i])
            printf("%d is reachable\n", i);
        else
            printf("%d is not reachable\n", i);
    }

    return 0;
}

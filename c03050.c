#include <stdio.h>

// Khai báo mảng toàn cục để tránh tràn bộ nhớ stack (N <= 10^5)
int deg[100005] = {0};

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n == 1) {
        printf("Yes\n");
        return 0;
    }

    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        scanf("%d %d", &u, &v);
        deg[u]++;
        deg[v]++;
    }

    for (int i = 1; i <= n; ++i) {
        if (deg[i] == n - 1) {
            printf("Yes\n");
            return 0;
        }
    }

    printf("No\n");
    return 0;
}

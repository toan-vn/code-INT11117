#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    
    int max_val = (n > m) ? n : m;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            printf("%d", abs((max_val - i + 1) - j) + 1);
        }
        printf("\n");
    }
    
    return 0;
}
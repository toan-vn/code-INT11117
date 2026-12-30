#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);
    
    int size = 2 * n - 1;
    
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            int dist_i = abs(i - n);
            int dist_j = abs(j - n);
            int max_dist = (dist_i > dist_j) ? dist_i : dist_j;
            
            printf("%d", max_dist + 1);
        }
        printf("\n");
    }
    
    return 0;
}
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        // Ký tự bắt đầu của hàng thứ i
        char start_char = '@' + (n - 1 - i);

        // Số lượng ký tự trên hàng i giảm dần theo i
        for (int j = 0; j < n - i; j++) {
            printf("%c", start_char + j);
        }
        printf("\n");
    }

    return 0;
}

#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    getchar(); // Xóa ký tự '\n' sau khi nhập số bộ test t

    while (t--) {
        char s[250];
        if (fgets(s, sizeof(s), stdin) == NULL) break;

        int count = 0;
        // Tách từ dựa trên dấu cách, tab và ký tự xuống dòng
        char *token = strtok(s, " \t\r\n");
        while (token != NULL) {
            count++;
            token = strtok(NULL, " \t\r\n");
        }

        printf("%d\n", count);
    }

    return 0;
}

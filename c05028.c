#include <stdio.h>

char a[2005][2005];
int row1[2005], row2[2005];
int col1[2005], col2[2005];

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n, m;
        if (scanf("%d %d", &n, &m) != 2) break;

        for (int i = 0; i < n; i++) {
            row1[i] = 0;
            row2[i] = 0;
        }
        for (int j = 0; j < m; j++) {
            col1[j] = 0;
            col2[j] = 0;
        }

        // Đọc từng phần tử dưới dạng chuỗi ngắn để xử lý được cả input viết liền lẫn cách nhau
        char s[10];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                // Nếu input viết liền cả hàng (ví dụ: 01201), đọc cả chuỗi hàng ở cột j=0
                if (j == 0) {
                    char line[2005];
                    scanf("%s", line);
                    // Nếu chuỗi đọc được có độ dài bằng m (viết liền không dấu cách)
                    int len = 0;
                    while (line[len] != '\0') len++;
                    
                    if (len == m && m > 1) {
                        for (int k = 0; k < m; k++) {
                            a[i][k] = line[k];
                            if (a[i][k] == '1') { row1[i]++; col1[k]++; }
                            else if (a[i][k] == '2') { row2[i]++; col2[k]++; }
                        }
                        break; // Đã đọc xong cả hàng i
                    } else {
                        // Input có dấu cách bình thường
                        a[i][0] = line[0];
                        if (a[i][0] == '1') { row1[i]++; col1[0]++; }
                        else if (a[i][0] == '2') { row2[i]++; col2[0]++; }
                    }
                } else {
                    scanf("%s", s);
                    a[i][j] = s[0];
                    if (a[i][j] == '1') { row1[i]++; col1[j]++; }
                    else if (a[i][j] == '2') { row2[i]++; col2[j]++; }
                }
            }
        }

        long long ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i][j] == '1') {
                    ans += (long long)row2[i] * col2[j];
                } else if (a[i][j] == '2') {
                    ans += (long long)row1[i] * col1[j];
                }
            }
        }

        printf("%lld\n", ans);
    }

    return 0;
}

#include <stdio.h>

int main() {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }

    // Giới hạn độ dịch chuyển lớn nhất theo số cột m
    int max_offset = m - 1;

    for (int i = 0; i < n; i++) {
        // Độ dịch chuyển khởi đầu của hàng thứ i (tính từ dưới lên)
        int start_offset = (n - 1) - i;

        for (int j = 0; j < m; j++) {
            int offset = start_offset + j;
            if (offset > max_offset) {
                offset = max_offset;
            }
            printf("%c", 'A' + offset);
        }
        printf("\n");
    }

    return 0;
}

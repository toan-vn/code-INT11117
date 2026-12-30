#include <stdio.h>

int n;
int a[10]; // Mảng lưu các chữ số của số đang tạo

// Hàm đệ quy sinh số không giảm tại vị trí pos, bắt đầu từ chữ số start
void Try(int pos, int start) {
    // Khi đã chọn đủ n chữ số thì in ra kết quả
    if (pos == n) {
        for (int i = 0; i < n; i++) {
            printf("%d", a[i]);
        }
        printf(" ");
        return;
    }

    // Chữ số tiếp theo phải lớn hơn hoặc bằng chữ số đứng trước (start)
    for (int d = start; d <= 9; d++) {
        a[pos] = d;
        Try(pos + 1, d);
    }
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        scanf("%d", &n);
        
        // Vị trí đầu tiên (pos = 0) bắt đầu từ chữ số 1
        Try(0, 1);
        
        printf("\n");
    }

    return 0;
}

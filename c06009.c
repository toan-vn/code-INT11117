#include <stdio.h>
#include <string.h>

// 1. Kiểm tra tăng chặt
int isIncreasing(char d[]) {
    for (int i = 0; i < 4; i++) {
        if (d[i] >= d[i + 1]) return 0;
    }
    return 1;
}

// 2 & 3. Kiểm tra bằng nhau hết hoặc 3 số đầu bằng nhau và 2 số cuối bằng nhau
int isEqualGroup(char d[]) {
    return (d[0] == d[1] && d[1] == d[2] && d[3] == d[4]);
}

// 4. Kiểm tra toàn số 6 và/hoặc 8
int isLocPhat(char d[]) {
    for (int i = 0; i < 5; i++) {
        if (d[i] != '6' && d[i] != '8') return 0;
    }
    return 1;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    getchar(); // Xóa ký tự xuống dòng sau khi đọc số bộ test

    while (t--) {
        char s[50];
        if (fgets(s, sizeof(s), stdin) == NULL) break;

        // Trích xuất 5 chữ số cuối từ chuỗi biển số (bỏ qua dấu '.')
        char d[5];
        int idx = 0;
        // Bắt đầu duyệt từ sau dấu cách (vị trí thứ 6 trở đi)
        for (int i = 6; s[i] != '\0' && idx < 5; i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                d[idx++] = s[i];
            }
        }

        if (isIncreasing(d) || isEqualGroup(d) || isLocPhat(d)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int a[105];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int ketQua[105];
    int soLuong = 0;

    // Duyệt từng phần tử và đếm số lần xuất hiện trong mảng
    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                dem++;
            }
        }
        // Nếu chỉ xuất hiện 1 lần thì lưu vào mảng kết quả
        if (dem == 1) {
            ketQua[soLuong] = a[i];
            soLuong++;
        }
    }

    // Dòng 1: In số lượng phần tử thỏa mãn
    printf("%d\n", soLuong);

    // Dòng 2: Liệt kê các phần tử thỏa mãn
    for (int i = 0; i < soLuong; i++) {
        printf("%d", ketQua[i]);
        if (i < soLuong - 1) {
            printf(" ");
        }
    }

    return 0;
}

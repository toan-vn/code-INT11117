#include <stdio.h>

int main() {
    // Tính trước 92 số Fibonacci đầu tiên để dùng chung cho mọi bộ test
    long long fibo[95];
    fibo[1] = 1;
    fibo[2] = 1;
    for (int i = 3; i <= 92; i++) {
        fibo[i] = fibo[i - 1] + fibo[i - 2];
    }

    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);

        for (int i = a; i <= b; i++) {
            printf("%lld ", fibo[i]);
        }
        printf("\n"); // Xuống dòng sau mỗi bộ test
    }

    return 0;
}

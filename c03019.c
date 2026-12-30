#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        // Độ dài nửa đầu của số thuận nghịch: (n + 1) / 2
        int half_len = (n + 1) / 2;

        // Xác định khoảng chạy cho nửa đầu: từ 10^(half_len - 1) đến 10^half_len - 1
        int start = 1;
        for (int i = 1; i < half_len; i++) {
            start *= 10;
        }
        int end = start * 10 - 1;

        int count = 0;
        for (int x = start; x <= end; x++) {
            int temp = x;
            int sum = 0;

            // Nếu n lẻ, chữ số cuối cùng của nửa đầu (chữ số chính giữa) chỉ tính 1 lần
            if (n % 2 == 1) {
                sum += temp % 10;
                temp /= 10;
            }

            // Các chữ số còn lại của nửa đầu đều xuất hiện đối xứng 2 lần
            while (temp > 0) {
                sum += 2 * (temp % 10);
                temp /= 10;
            }

            if (sum % 10 == 0) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}

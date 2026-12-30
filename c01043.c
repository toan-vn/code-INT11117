#include <stdio.h>

// Hàm tính giai thừa của một chữ số
int giaiThua(int d) {
    int gt = 1;
    for (int i = 1; i <= d; i++) {
        gt *= i;
    }
    return gt;
}

int main() {
    int n;
    scanf("%d", &n);
    
    // Xử lý trường hợp n = 0
    if (n == 0) {
        printf("0");
        return 0;
    }
    
    int temp = n;
    int sum = 0;
    
    // Tách từng chữ số và tính tổng giai thừa
    while (n > 0) {
        int chuSo = n % 10;
        sum += giaiThua(chuSo);
        n /= 10;
    }
    
    // Kiểm tra và in kết quả
    if (sum == temp) {
        printf("1");
    } else {
        printf("0");
    }
    
    return 0;
}
#include <stdio.h>

// Hàm tìm Ước số chung lớn nhất bằng thuật toán Euclid
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long a, b;
        scanf("%lld %lld", &a, &b);

        long long ucln = gcd(a, b);
        // Chia trước rồi mới nhân để tránh tràn số khi a, b lớn
        long long bcnn = (a / ucln) * b;

        // In BCNN trước, ƯCLN sau theo đúng mẫu
        printf("%lld %lld\n", bcnn, ucln);
    }

    return 0;
}

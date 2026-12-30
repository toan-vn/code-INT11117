#include <stdio.h>
#include <string.h>

typedef struct {
    char text[105];
    int count;
} Word;

// Hàm kiểm tra xâu thuận nghịch
int isPalindrome(char s[]) {
    int left = 0;
    int right = strlen(s) - 1;
    while (left < right) {
        if (s[left] != s[right]) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

// Khai báo mảng toàn cục để tránh tràn bộ nhớ Stack (tối đa 10000 từ)
Word list[10005];

int main() {
    char temp[105];
    int size = 0;
    int max_len = 0;

    // Đọc từng từ cho đến hết luồng dữ liệu (EOF)
    while (scanf("%s", temp) == 1) {
        if (isPalindrome(temp)) {
            int len = strlen(temp);
            if (len > max_len) {
                max_len = len;
            }

            // Kiểm tra xem từ này đã có trong danh sách chưa
            int found = -1;
            for (int i = 0; i < size; i++) {
                if (strcmp(list[i].text, temp) == 0) {
                    found = i;
                    break;
                }
            }

            if (found != -1) {
                list[found].count++;
            } else {
                strcpy(list[size].text, temp);
                list[size].count = 1;
                size++;
            }
        }
    }

    // In ra các từ thuận nghịch có độ dài bằng max_len theo thứ tự xuất hiện
    for (int i = 0; i < size; i++) {
        if (strlen(list[i].text) == max_len) {
            printf("%s %d\n", list[i].text, list[i].count);
        }
    }

    return 0;
}

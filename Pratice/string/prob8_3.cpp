#include <cctype>
#include <iostream>
#include <cstring>

using namespace std;
#define MAX 300

void Output(char* s);

int main() {
    char s[MAX];
    cin.getline(s, MAX);
    Output(s);
    return 0;
}

void Output(char* s) {
    int str_len = strlen(s);
    char result[MAX];
    int k = 0; // Chỉ số riêng cho mảng result

    for (int i = 0; i < str_len; i++) {
        if (s[i] == ' ') continue;

        if (i == 0 || s[i - 1] == ' ') {
            result[k++] = toupper(s[i]); // Dùng dấu = và tăng k
        } else {
            result[k++] = tolower(s[i]);
        }

        // Sửa i+i thành i+1
        if ((i + 1 < str_len) && (s[i + 1] == ' ')) {
            result[k++] = ' ';
        }
    }

    // Xóa dấu cách thừa ở cuối (nếu chuỗi gốc có dấu cách ở cuối)
    if (k > 0 && result[k - 1] == ' ') {
        k--;
    }

    result[k] = '\0'; // Bắt buộc thêm ký tự kết thúc chuỗi
    cout << result;
}

#include <iostream>
using namespace std;

void play(int* arr, int n);

int main(){
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    play(arr, n);

    return 0;
}

void play(int* arr, int n) {
    // Kiểm tra ngay nếu điểm xuất phát hoặc đích đến là bẫy
    if (arr[0] == 1 || arr[n - 1] == 1) {
        cout << -1;
        return;
    }

    int pos = 0;
    int steps = 0;

    while (pos < n - 1) {
        if (pos + 2 < n && arr[pos + 2] == 0) {
            pos += 2;
            steps++;
        }
        else if (pos + 1 < n && arr[pos + 1] == 0) {
            pos += 1;
            steps++;
        }
        else {
            cout << -1;
            return;
        }
    }

    cout << steps;
}

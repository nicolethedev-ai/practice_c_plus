#include <iostream>
using namespace std;

void solve(int* arr, int n);

int main(){
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    solve(arr, n);

    return 0;
}

void solve(int* arr, int n){
    int max_size = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        // Xem a[i] là giá trị nhỏ nhất của mảng con, đếm các số bằng a[i] hoặc a[i] + 1
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i] || arr[j] == arr[i] + 1) {
                count++;
            }
        }
        if (count > max_size) {
            max_size = count;
        }
    }

    cout << max_size;
}

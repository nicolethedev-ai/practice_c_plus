/*
 * 
 [share chung] Problem 6.02 - Đếm số phần tử có chứa chữ số y (có template)
 
 Tạo mảng một chiều a bao gồm n số nguyên tố theo thứ tự tăng dần. 
 Nhập vào chữ số y (0 ≤ y ≤ 9). Tìm xem trong mảng a có bao nhiêu phần tử chứa số y.
 
 Input
 Dòng đầu tiên là số nguyên y.
 Dòng tiếp theo là số phần tử của mảng a.
 
 Output
 Số phần tử chứa y có trong mảng a.
 
 Ví dụ
 Input Output Giải thích
 
 1     3      Có 3 phần tử có chứa chữ số 1 là 11, 13, và 17.
 7            Mảng a gồm 7 số nguyên tố tăng dần: 2, 3, 5, 7, 11, 13, 17.

 */


#include <iostream>
#include <math.h>
using namespace std;
#define MAX 100

void NhapmangSNT(int a[], int &n);
int SoPhanTuChuaY(int a[], int n, int y);

bool KiemTraSNT(int x) {
    if (x < 2) return false;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) return false;
    }
    return true;
}

void NhapmangSNT(int a[], int &n) {
    cin >> n; // BỔ SUNG DÒNG NÀY để đọc số phần tử n từ bàn phím
    int count = 0;
    int num = 2;
    while (count < n) {
        if (KiemTraSNT(num)) {
            a[count] = num;
            count++;
        }
        num++;
    }
}

bool chuaChuSo(int x, int y) {
    while (x > 0) {
        int chuSo = x % 10;
        if (chuSo == y) {
            return true;
        }
        x = x / 10;
    }
    return false;
}

int SoPhanTuChuaY(int a[], int n, int y) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (chuaChuSo(a[i], y)) {
            dem++;
        }
    }
    return dem;
}

int main() {
    int a[MAX], n, y;
    cin >> y;
    NhapmangSNT(a, n);
    cout << SoPhanTuChuaY(a, n, y) << endl;
    return 0;
}
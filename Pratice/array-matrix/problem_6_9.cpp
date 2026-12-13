/*
 * [share chung] Problem 6.09 - Xóa k phần tử từ chỉ số p - 1 (ver. không template)
 Nhập mảng nguyên dương a[n] và 2 số nguyên dương 0 <= p <= n - 1, k <= n - p.
 Hãy hủy k phần tử trong mảng A bắt đầu từ chỉ số p.
 Chỉ số mảng bắt đầu từ 0.
 
 Input
 - Nhập số phần tử của mảng > 0.
 - Nhập mảng số nguyên dương.
 - Nhập p
 - Nhập k
 
 Output
 - Xuất mảng vừa xóa.
 */
#include <iostream>
using namespace std;
#define MAX 100

void NhapMang(int a[], int &n);
void XuatMang(int a[], int &n);

void NhapMang(int a[], int &n){
    for(int i=0;i<n;i++) cin>>a[i];
}

void XuatMang(int a[], int &n){
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
}

void XoaTuChiSo(int a[], int& n, int p, int k) {
    if (p < 0 || p >= n || k <= 0) return;
    if (p + k > n) {
        k = n - p;
    }
    for (int i = p + k; i < n; i++) {
        a[i - k] = a[i];
    }
    n-=k;
}

int main(){
    int a[MAX], n, p, k;
    cin>>n;
    NhapMang(a, n);
    cin>>p>>k;
    XoaTuChiSo(a, n, p, k);
    XuatMang(a, n);
    return 0;
}


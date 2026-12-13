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

void TronMang(int a[], int n, int b[], int m, int c[], int &k){
    int i = 0, j = 0;
    k = 0;

    while (i < n && j < m) {
        if (a[i] < b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }

    while (i < n) c[k++] = a[i++];
    while (j < m) c[k++] = b[j++];
}

int main(){
    int a[MAX], n, b[MAX], m, c[MAX], k;
    cin>>n;
    NhapMang(a, n);
    cin>>m;
    NhapMang(b, m);
    TronMang(a,n,b,m,c,k);
    XuatMang(c, k);
    return 0;
}


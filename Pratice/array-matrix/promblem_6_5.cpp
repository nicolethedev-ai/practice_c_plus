/*
 * [share chung] Problem 6.05 - Chèn x vào vị trí có chỉ số k - 1 (ver. không template)
 Thêm một phần tử có giá trị x vào mảng tại vị trí có chỉ số k. (chỉ số của mảng bắt đầu từ 0)
 
 Input
 - Nhập mảng một chiều n phần tử với các giá trị  là các số nguyên chỉ số mảng bắt đầu từ 0.
 - Nhập giá tri x, k <= 6
 
 Output
 - Xuất mảng đã chèn x vào vị trí có chỉ số k
 */

#include <iostream>
using namespace std;
#define MAX 100

void NhapMang(int a[], int &n);
void ChenK(int a[], int &n, int x, int k);
void XuatMang(int a[], int &n, int x, int k);

void NhapMang(int a[], int &n){
    for(int i=0;i<n;i++) cin>>a[i];
}

void ChenK(int a[], int &n, int x, int k){
    for(int i=n;i>k;i--){
        a[i] = a[i-1];
    }
    a[k]=x;
    n++;
}

void XuatMang(int a[], int &n){
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
}

int main(){
    int a[MAX], n, x, k;
    cin>>n;
    NhapMang(a, n);
    cin>>x>>k;
    ChenK(a, n, x, k);
    XuatMang(a, n);
}




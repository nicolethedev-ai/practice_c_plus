/*
 * [share chung] Problem 6.03 - Xuất các phần tử có chỉ số lẻ (không template)
 
 Nhập mảng 1 chiều các số nguyên có n phần tử (0 < n < 100).
 Xuất tất cả các phần tử có chỉ số là số lẻ (chỉ số của mảng bắt đầu từ 0)
 
 Input
 -   Nhập số phần tử n.
 -   Nhập mảng.
 
 Output
 -   Xuất tất cả các phần tử có chỉ số là số lẻ .
 */

#include<iostream>
using namespace std;
#define MAX 100

void NhapMang(int a[], int &n);
void XuatMang(int a[], int &n);

void NhapMang(int a[], int &n){
    for(int i=0;i<n;i++) cin>>a[i];
}

void XuatMang(int a[], int &n){
    for(int i=0;i<n;i++){
        if(i%2==1) cout<<a[i]<<" ";
    }
}

int main(){
    int a[MAX], n, y;
    cin >> n;
    NhapMang(a, n);
    XuatMang(a, n);
    return 0;
}
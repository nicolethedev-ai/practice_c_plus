/*
 * [share chung] Problem 6.08 - Xoá tất cả các phần tử có giá trị x - 1 (ver. không template)
 Xoá tất cả các phần tử có giá trị x trong mảng.
 
 Input
 - Nhập số phần tử của mảng >= 0.
 - Nhập mảng số nguyên dương.
 - Nhập giá trị x.
 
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
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}

void XoaTaiGiaTri(int a[], int& n, int x) {
    int k=0; // lưu chỉ số mảng mới
    for (int i = 0;i<n;i++){
        if(a[i]!=x){
            a[k]=a[i];
            k++;
        }
    }
    n=k;
}



int main(){
    int a[MAX], n, x;
    cin>>n;
    NhapMang(a, n);
    cin>>x;
    XoaTaiGiaTri(a, n, x);
    XuatMang(a, n);
    return 0;
}
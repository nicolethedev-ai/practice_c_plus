/*
Quá rảnh rỗi, Woffy lại ngồi viết dãy xàm xàm tiếp. Cho một mảng gồm n số nguyên dương a1,a2,...,an. 
Các vị trí trong mảng được đánh số từ 1 đến n. Một mảng được gọi là mảng khoatr nếu tại mọi vị trí i, tích ai x i là một hợp số.
Biết rằng hợp số là số nguyên dương có nhiều hơn hai ước nguyên dương.

Hãy kiểm tra mảng đã cho có phải mảng khoatr hay ko.

Input
Dòng đầu tiên chứa số nguyên dương n<=100
Dòng thứ hai chứa n số nguyên dương a1,..., an, n<1000.
Output
In ra yes nếu mảng đã cho là mảng khoatr, ngược lại in ra no.
 */

#include<iostream>
#define MAX 1001

using namespace std;

bool isSNT(int n){
    if(n<2) return -1;
    for(int i=2;i*i<=n;++i){
        if(n%i==0) return false;
    }
    return true;
}

bool isHopSo(int n){
    for(int i=2;i*i<=n;i++){
        if( isSNT(i) && (n%i==0) ) return true;
    }
    return false;
}


int main(){
    int n, tich=0;
    int a[MAX];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    bool isNotHopSo=false;
    
    for(int i=0;i<n;i++){
        tich=a[i]*(i+1);
        if(!isHopSo(tich)){
            isNotHopSo=true;
        }
    }

    if(isNotHopSo) cout<<"no"<<endl;
    else cout<<"yes"<<endl;
    
    return 0;
}
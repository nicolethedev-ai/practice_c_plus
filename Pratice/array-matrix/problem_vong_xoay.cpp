#include <iostream>
using namespace std;

void NhapGiaTriVongTron(int* arr, int n);
void XoayXoayXoay(int* arr, int n, int s, int k);

int main() {
    int n; cin >> n;
    int s, k; cin >> s >> k;
    int circle[n];
    NhapGiaTriVongTron(circle, n);
    XoayXoayXoay(circle, n, s, k);
    return 0;
}

void NhapGiaTriVongTron(int* arr, int n){
    for(int i=0;i<n;i++) cin>>arr[i];
}

void XoayXoayXoay(int* arr, int n, int s, int k){
    int pivot = s;
    int flag = true;
    long long total = 0;
    int loop_time = 0;
    
    while(flag){
        s=(s + k)%n;
        if(s == pivot) flag = false;
        total += arr[s];
        loop_time++;
    }
    cout<<loop_time<<" "<<total;
}

#include<iostream>
#include<math.h>

using namespace std;
#define MAX 100

void NhapMang(int a[], int &n);
void XuatMang(int a[], int &n);
bool KiemTraSNT(int num);

void NhapMang(int a[], int &n){
    for(int i=0;i<n;i++) cin>>a[i];
}

bool KiemTraSNT(int num){
    if(num < 2) return false;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}

void XuatMang(int a[], int &n){
    int count = 0;
    
    for(int i=0; i<n;i++){
        if(KiemTraSNT(a[i])==true){
            cout<<a[i]<<" ";
            count++;
        }
    }
    if(count==0) cout<<0;
}

int main(){
    int a[MAX], n;
    cin>>n;
    NhapMang(a, n);
    XuatMang(a, n);
    return 0;
}


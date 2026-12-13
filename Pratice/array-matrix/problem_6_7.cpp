#include <iostream>
using namespace std;
#define MAX 100

void NhapMang(int a[], int &n);
int TimMax(int a[], int &n);
void XuatMang(int a[], int &n);

void NhapMang(int a[], int &n){
    for(int i=0;i<n;i++) cin>>a[i];
}

int TimMax(int a[], int &n){
    int maxVal = a[0];
    for(int i=1;i<n;i++){
        if(maxVal < a[i]) maxVal = a[i];
    }
    return maxVal;
}

void XuatMang(int a[], int &n){
    int maxVal = TimMax(a, n);
    int secMaxVal = 0;
    
    for(int i=0;i<n;i++) {
        if(secMaxVal < a[i]) {
            if(a[i] < maxVal) {
                secMaxVal = a[i];
            }
        }
    }
    cout<<secMaxVal; 
}

int main(){
    int a[MAX], n;
    cin>>n;
    NhapMang(a, n);
    XuatMang(a, n);
    return 0;
}

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int n;
    cin >> n;

    char* top = new char[n + 1];
    char* bottom = new char[n + 1];

    int mid = n/2; // Truc giua

    // fill in with space
    memset(top,' ', n);
    for(int i=0; i<mid+1;i++){
        top[mid]='#';
        top[mid-i]='#';
        top[mid+i]='#';
        top[mid+i+1]='\0';
        cout<<top<<endl;
    }
    memset(bottom, ' ', n);
    for(int i=0;i<(n/5);i++){
        bottom[mid]='#';
        bottom[mid+1]='#';
        bottom[mid-1]='#';
        bottom[mid+2]='\0';
        cout<<bottom<<endl;
    }

    delete[] top;
    top = nullptr;
    delete[] bottom;
    bottom = nullptr;
    return 0;
}
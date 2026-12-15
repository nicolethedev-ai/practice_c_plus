#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    char* s = new char[n + 1];

    // khởi tạo để có dữ liệu
    for(int i=0;i<n;i++) s[i] = ' ';
    
    s[n]='\0';
    for(int i=n-1;i>=0;i--){
        s[i]='#';
        cout<<s<<endl;
    }

    delete[] s;
    s = nullptr;
    return 0;
}
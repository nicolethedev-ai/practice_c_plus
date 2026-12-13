#include<iostream>
using namespace std;

int main(){
    char C; // Z
    int k;
    cin>>C>>k;
    k = (k % 26 + 26) % 26;
    char _res = (C +'A') + 'A'; // Chuyển ký tự in hoa về chỉ số từ 0 đến 25 ('A' → 0, 'B' → 1, ..., 'Z' → 25), cộng 'A' để trả về mã ASCII
    char res = ( ( (C + 'A') + k )%26 ) + 'A';
    cout<<res;
    
    return 0;
}
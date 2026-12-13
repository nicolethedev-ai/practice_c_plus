#include <iostream>
using namespace std;

int main(){
    int a = 5<<2; // dịch trái << là 5 nhân với 2 mũ 2
    int b = 5>>2; // dịch phải >> 5 chia cho 2 mũ 2 lấy phần nguyên
    
    cout<<a<<" "<<b;
    return 0;
}
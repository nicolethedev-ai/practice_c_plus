#include<iostream>
#include <iomanip> //setprecision
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    // cout << setprecision(3); // 3 = 1 chữ số phần nguyên + 2 chữ số sau dấu thập phân
    cout << fixed << setprecision(2); // 2 chữ số sau dấu thập phân bao gồm số 0

    cout<<a<<"+"<<b<<"="<<a+b<<endl;
    cout<<a<<"-"<<b<<"="<<a-b<<endl;
    cout<<a<<"x"<<b<<"="<<a*b<<endl;
    cout<<a<<":"<<b<<"="<<(float)a/b;
    return 0;
}
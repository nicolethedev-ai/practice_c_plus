#include <iostream>
using namespace std;

int main(){
    long long A;
    cin >> A;
    
    long long temp = ((A>=0)*A) - ((A<0)*A);
    cout<<temp;
    return 0;
}
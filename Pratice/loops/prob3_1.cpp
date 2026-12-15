#include <iostream>
using namespace std;

int fib(int number){
    if(number<=1) return number;
    return (fib(number-1)+fib(number-2));
}

int main(){
    int x; cin>>x;
    if( (x<1) || (x>30) ) cout<<"So "<<x<<" khong nam trong khoang [1,30].";
    else cout<<fib(x);
    return 0;
}
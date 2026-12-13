#include<iostream>
using namespace std;

int main(){
    float f,c,k;
    cin>>f;
    c = (f-32)/1.8;
    k=c+273.15;
    cout<<c<<" "<<k;
    return 0;
}
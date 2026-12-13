#include<iostream>
#include<iomanip>
using namespace std;
#define PI 3.141592653589793

int main(){
    double r; cin>>r;
    double L;
    L = 3*( (2*r) + (2*PI*r)/3 );
    cout<<fixed<<setprecision(2);
    cout<<L;
    
    return 0;
}


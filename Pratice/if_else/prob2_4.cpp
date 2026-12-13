#include <iostream>
#include<cmath>
#include<iomanip>


int main(){
    double a;
    int n;
    std::cin>>a>>n;
    std::cout.precision(10);
    std::cout<<round(a*n)/n;
    return 0;
}
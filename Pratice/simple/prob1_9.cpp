#include<iostream>
#include<cmath>
#include <iomanip>

using namespace std;

int main(){
    int a,b,c; cin>>a>>b>>c;
    float p,s;
    p=(float)(a+b+c)/2;
    s=sqrt((p*(p-a)*(p-b)*(p-c)));
    cout<<fixed<<setprecision(2);
    cout<<s;
    return 0;
}
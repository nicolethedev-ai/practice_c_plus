#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    float a; cin>>a;
    cout<<fixed<<setprecision(2);
    cout<<"Chu vi: "<<a*4<<endl;
    cout<<"DT: "<<a*a;
    return 0;
}
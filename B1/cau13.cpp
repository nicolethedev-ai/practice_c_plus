#include <iostream>

using namespace std;

int main(){
    int x = 1;
    int y = 4 - (x=3);
    int z = (x>y)?x--:y;
    cout<<x<<"-"<<y<<"-"<<z<<endl;
    cout<<"2"<<"-"<<"1"<<"-"<<"3";
    return 0;
}
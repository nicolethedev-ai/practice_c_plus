#include <iostream>
using namespace std;

int main(){
    int x=1, y=2;
    x+=(++y)%15;
    y*=2+(x--);
    cout<<x<<"-"<<y;cout<<endl;
    cout<<3<<"-"<<18;
    return 0;
}
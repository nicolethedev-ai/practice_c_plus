#include <iostream>

using namespace std;

int main(){
    int x=0,y=100,z=0;
    x+=10/2+5;//x=10
    y/=5+(x--); // y=6,x=9
    z=(x>y)?x:y; //z=9
    
    cout<<x<<"-"<<y<<"-"<<z<<endl;
    cout<<"9-6-9";
    return 0;
}
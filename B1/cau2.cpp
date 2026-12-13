#include <iostream>

using namespace std;

int main(){
    int x=5, y=4;
    int z = (x>2)||(y<=3);

    int myAnswer;
    cin>>myAnswer;

    cout<<((z==myAnswer)?"T":"F")<<endl;
    cout<<z;
    return 0;
}

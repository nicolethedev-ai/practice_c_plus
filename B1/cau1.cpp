#include <iostream>

using namespace std;

int main(){
    int a = 2;
    int b = 5;
    int c = 1;
    int M = (a<b)? ((a<c)?a:c):((b<c)?b:c);

    int myAnswer;
    cin>>myAnswer;

    cout<<M;
    if(M==myAnswer){
        cout<<"Right";
    }else{
        cout<<"Wrong";
    }

    return 0;
}

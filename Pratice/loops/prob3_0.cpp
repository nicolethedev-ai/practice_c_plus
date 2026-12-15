#include<iostream>

using namespace std;

int main(){
    int n; cin>>n;
    char* s = new char[n+1];

    for(int i=0;i<n;i++){
        s[i]='#';
        s[i+1]='\0';
        cout<<s<<endl;
    }

    delete[] s;
    s=nullptr;
    return 0;
}
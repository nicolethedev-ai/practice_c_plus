#include<iostream>
#define MAX 1001
using namespace std;

int main(){
    int n;
    int a[MAX];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    int count=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==1) count++;
    }

    cout<<count<<endl;
    
    return 0;
}
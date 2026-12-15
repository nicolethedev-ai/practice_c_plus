#include<iostream>
using namespace std;

long long totalCNT(long long n){
    if(n<=1) return 0;
    
    long long sum=1;
    
    for(long long i=2;i*i<=n;++i){
        if(n%i==0){
            sum+=i;
            if(i!=n/i) sum+=n/i;
        }
    }
    return sum;
}
int main(){
    long long n; cin>>n;
    cout<<totalCNT(n);
    return 0;
}
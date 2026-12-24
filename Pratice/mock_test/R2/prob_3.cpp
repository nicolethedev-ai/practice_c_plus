#include<iostream>

using namespace std;

int main(){
    int m,h;
    cin>>m>>h;
    if(m==1){
        if(h<80) cout<<0;
        else if(h>=80 && h<130) cout<<20*1000<<endl;
        else if(h>=130) cout<<30*1000<<endl;
    }else if(m==2){
        if(h<80) cout<<0;
        else if(h>=80 && h<130) cout<<100*1000<<endl;
        else if(h>=130) cout<<200*1000<<endl;
    }else{
        if(h<80) cout<<0;
        else if(h>=80 && h<130) cout<<100*1000<<endl;
        else if(h>=130) cout<<120*1000<<endl;
    }
    return 0;
}
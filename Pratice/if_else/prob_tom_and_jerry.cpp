#include<iostream>

int main(){
    int x1,v1,x2,v2;
    std::cin>>x1>>v1>>x2>>v2;
    if(x1==x2){
        std::cout<<"YES";
    }else if(x1<x2){
        if(v1>v2){
            std::cout<<"YES";
        }else{
            std::cout<<"NO";
        }
    }else{
        if(v1<v2){
            std::cout<<"YES";
        }else{
            std::cout<<"NO";
        }
    }

    return 0;
}
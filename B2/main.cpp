#include <iostream>
using namespace std;


int main(){
    char x=5;
    switch(x%3){
        case 0:
        case 1: cout<<"a";break;
        case 2: cout<<"b"; // do thiếu break nên trôi xuống case 3.
        case 3: cout<<"c";break;
        default: cout<<"d";break;
    }

    int a = 50;
    switch(x%9){
        case 0: cout<<"0";break;
        case 1: cout<<"1"; break;
        case 2: cout<<"2";break;
        case 3: cout<<"3";break;
        default: cout<<"4"; break;
    }

    int b = 15;
    switch(b/5){
        case 0: b++;
        case 1: b++;
        case 2: b++; break;
        case 3: b++; // do không có break nên chạy xuống default
        default: b++; break;
    }
    cout<<b;


    x='d';
    switch(x%10){
        case 0: cout<<"e";
        case 1: cout<<"a";break;
        case 2: cout<<"b";
        case 3: cout<<"c";break;
        default: cout<<"d";break;
    }


    x='A';
    switch(x%5){
        case 0: cout<<1;
        case 1: cout<<2;break;
        case 2: cout<<3;
        case 3: cout<<4;break;
        default: cout<<5;break;
    }
    return 0;
}
#include<iostream>
using namespace std;

void cau1(){
    int n=10;
    cout<<n;
}

// Cau 2
void cau2(int x, int &y){
    while(1){
        if(x==y) break;
        if(x<y)y=y-x;
        else x=x-y;
    }
}

void run_cau2(){
    int x=8, y=16;
    cau2(x,y);
    cout<<x<<y;
}

// Cau 3
void cau3(int n){
    int S=1;
    for(;n!=0;n/=10){
        if(n%2)continue;
        S+=n%10;
    }
    cout<<S;
}

void run_cau3(){
    int n=80;
    cau3(n);
    cout<<n;
}

//Cau 4
void cau4(){
    int n=54321, S=0;
    while (n){
        S+=(n%10)?1:0;
        n=n/10;
    }
    cout<<n;
}

void run_cau4(){
    int n=1;
    cau4();
    cout<<n;
}

// Cau 5
void cau5(){
    int n=100, S=0;
    while(n){
        S +=(n%10)? 1 : 0;
        n=n/10;
    }
}
void run_cau5(){
    int n=100;
    cau5();
    cout<<n;
}

// Cau 6
void cau6(int n){
    int S=1;
    for(;n!=0;n/=10){
        if(n%2)continue;
        S+=n%10;
    }
}

void run_cau6(){
    int n=230;
    cau6(n);
    cout<<n;
}

// Cau 7
void cau7(int x, int &y){
    while(1){
        if(x==y) break;
        if(x<y) y=y-x;
        else x=x-y;
    }
}

void run_cau7(){
    int x=8, y=16;
    cout<<x<<y;
    cau7(x,y);
}

// Cau 8
int cau8(int &a, int &b){
    if(a>b) b=a-b;
    else a=b-a;
    return a+b;
}

void run_cau8(){
    int a=1,b=5;
    cout<<a;
    cout<<cau8(a,b);
    cout<<a;
}

// Cau 9
int cau9(int &a, int &b){
    if(a>b) b=a-b;
    else a=b-a;
    return a+b;
}

void run_cau9(){
    int a=10, b=5;
    cout<<a;
    cout<<cau9(a,b);
    cout<<b;
}

// Cau 10
void cau10(int x, int &y){
    do{
        if(x==y) break;
        if(x<y) y=y-x;
        else x=x-y;
    }while(1);
}

void run_cau10(){
    int x=15,y=5;
    cau10(x,y);
    cout<<x<<y;
}

// Cau 11
void cau11(int n){
    int S=1;
    for(;n!=1;n/=10){
        S+=n%10;
    }
}

void run_cau11(){
    int n=230;
    cau11(n);
    cout<<n;
}

// Cau 12
void cau12(int n){
    n=n*2;
}

void run_cau12(){
    int n=5;
    cau12(n);
    cout<<n;
}

// Cau 13
void cau13(){
    int n=123, S=0;
    while(n){
        S++;
        n=n%10;
    }
}

void run_cau13(){
    int n=100;
    cau13();
    cout<<n;
}

// Cau 14
void cau14(int &x, int y){
    x=x*y;
    y=y/x;
}

void run_cau14(){
    int x=2, y=4;
    cau14(x,y);
    cout<<x<<y;
}

// Cau 15
int cau15(int a, int b){
    if(a>b) return b;
    return a;
}

void run_cau15(){
    int a=2, b=4;
    cout<<cau15(a,b);
}

// Cau 16
void cau16(){
    int n=54321, S=0;
    while(n){
        S+=(n%10)?1:0;
        n/=10;
    }
}

void run_cau16(){
    int n=1;
    cau16();
    cout<<n;
}

// Cau 17
void cau17(int n){
    int S=1;
    for(;n!=0;n/=10){
        S+=n%10;
    }
    cout<<n;
}

void run_cau17(){
    int n=111;
    cau17(n);
    cout<<n;
}

// Cau 18
void cau18(int &x, int y){
    int z=x;
    x=y;
    y=z;
}

void run_cau18(){
    int x=2, y=4;
    cau18(y,x);
    cout<<x<<y;
}

// Cau 19
int cau19(int a, int b){
    int S=0;
    for(int i=a;i<=b;i++){
        if (i%2) S+=i;
    }
    return S;
}

void run_cau19(){
    int a=1, b=5;
    cout<<cau19(a,b);
}

// Cau 20
int cau20(int &a, int &b){
    if(a>b) b=a-b;
    else a=b-a;
    return a+b;
}

void run_cau20(){
    int a=1, b=5;
    cout<<cau20(a,b)<<a<<b;
}


int main(){
    cout<<"Cau 1: ";cau1();cout<<endl;
    cout<<"Cau 2: ";run_cau2();cout<<endl;
    cout<<"Cau 3: ";run_cau3();cout<<endl;
    cout<<"Cau 4: ";run_cau4();cout<<endl;
    cout<<"Cau 5: ";run_cau5();cout<<endl;
    cout<<"Cau 6: ";run_cau6();cout<<endl;
    cout<<"Cau 7: ";run_cau7();cout<<endl;
    cout<<"Cau 8: ";run_cau8();cout<<endl;
    cout<<"Cau 9: ";run_cau9();cout<<endl;
    cout<<"Cau 10: ";run_cau10();cout<<endl;
    // cout<<"Cau 11: ";run_cau11();cout<<endl;
    cout<<"Cau 12: ";run_cau12();cout<<endl;
    // cout<<"Cau 13: ";run_cau13();cout<<endl;
    cout<<"Cau 14: ";run_cau14();cout<<endl;
    cout<<"Cau 15: ";run_cau15();cout<<endl;
    cout<<"Cau 16: ";run_cau16();cout<<endl;
    cout<<"Cau 17: ";run_cau17();cout<<endl;
    cout<<"Cau 18: ";run_cau18();cout<<endl;
    cout<<"Cau 19: ";run_cau19();cout<<endl;
    cout<<"Cau 20: ";run_cau20();cout<<endl;

    return 0;
}

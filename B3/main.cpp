#include <iostream>
using namespace std;

void cau1(){
    int n=10, S=0;
    for(int i=n;i>0;i=i/2) S+=i;
    cout<<S;
}

void cau2(){
    int n=6, S=0;
    for(int i=1; i<n; i++){
        if(n%i) continue;
        S+=i;
    }
    cout<<S;
}

void cau3(){
    int n=10, S=1;
    for(int i=1;i<=n;i=i*2){
        S*=i;
    }
    cout<<S;
}

void cau4(){
    int i=1, n=5;
    for(;i<=n;){
        cout<<i;
        i+=1;
    }
}

void cau5(){
    int i=5,n=0;
    for(;;){
        if(i<n) break;
        cout<<i;
        i-=1;
    }
}

void cau6(){
    int i=123;
    while(1){
        i=i/10;
        cout<<i;
        if(i) break;
    }
}

void cau7(){
    int i=123;
    while(i>0){
        cout<<i<<"-";
        i=i/10;
    }
}

void cau8(){
    int i=0,n=5,s=0;
    while(i!=0){
        s=s+i;
        i++;
    }
    cout<<s;
}

void cau9(){
    int i=5, s=0;
    while(i){
        s=s+i;
        i--;
    }
    cout<<s;
}

void cau10(){
    int i=8, s=0;
    while(!i){
        s=s+i;
        i-=2;
    }
    cout<<s;
}

void cau11(){
    int i=12345;
    do{
        cout<<i%10<<endl;
        i=i/10;
    }while(!i);
}

void cau12(){
    int i=1;
    do{
        cout<<i<<"-";
        i*=10;
        if(i>100) break;
    }while(i);
}

void cau17(){
    int i=227, S=1;
    do{
        S*=i%10;
        i=i/10;
    }while(!i || S<10);
    cout<<S;
}

void cau18(){
    int i=1234,S=1;
    do{
        S*=i%10;
        i=i/10;
    }while(i && S<10);
    cout<<S;
}

void cau19(){
    int i=2569, S=0;
    while(i%2 || S<10){
        S+=i%10;
        i=i/10;
    }
    cout<<S;
}

void cau20(){
    int i=1235, S=0;
    while(i>0&&i%2){
        S+=i%10;
        i=i/10;
    }
    cout<<S;
}

int main(){
    cau1();cout<<endl;
    cau2();cout<<endl;
    cau3();cout<<endl;
    cau4();cout<<endl;
    cau5();cout<<endl;
    cau6();cout<<endl;
    cau7();cout<<endl;
    cau8();cout<<endl;
    cau9();cout<<endl;
    cau10();cout<<endl;
    cau11();cout<<endl;
    cau12();cout<<endl;
    cau17();cout<<endl;
    cau18();cout<<endl;
    cau19();cout<<endl;
    cau20();cout<<endl;
    
    return 0;
}

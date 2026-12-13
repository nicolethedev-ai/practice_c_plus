#include <iostream>
using namespace std;

int cau1(int n){
    if(n==0) return 0;
    return n%10 + cau1(n/10);
}

int cau2 (int n) {
    if (n == 1)
        return 1; int res=0;
    for (int i=1;i<n;i++)
        res += cau2 (i) ;
    return res;
}

int cau3(int n){
    if(n==1) return 1;
    int i=1, res=0;
    do{
        res += cau3(i);
        i++;
        if(i>=n) break;
    }while(1);
    return res;
}

int cau4(int n){
    if(n==1) return 1;
    int i=1, res=0;
    do{
        res += cau4(i);
        i++;
    }while(i<n);
    return res;
}

int cau5(int x){
    if(x<2) return 1;
    return x+cau5(x-1);
}

int cau6(int x){
    if(x<2) return 1;
    return x*cau6(x-1);
}

int cau7(int x){
    if(x<2) return 1;
    return x+cau7(x-1);
}

int cau8(int x){
    if(x<2) return 1;
    return 2*x+cau8(x-1);
}

int cau9(int x){
    if(x<3) return 1;
    return cau9(x-1)+cau9(x-2);
}

int cau10(int x){
    if(x<2) return 1;
    return cau10(x-1)+cau10(x-2);
}

int cau11(int x){
    if(x<2) return 1;
    return cau11(x-1)+cau11(x-2);
}

int cau12(int n){
    if(n==0) return 0;
    return n%7+cau12(n/10);
}

int cau13(int x){
    if(x<3) return 1;
    return cau13(x-1) + cau13(x-2);
}

int cau14(int n){
    if(n==0) return 0;
    return n%10+cau14(n/100);
}

int cau15(int n){
    if(n==0) return 0;
    return n%2+cau15(n/10);
}

int cau16(int n){
    if(n==0) return 0;
    return ((n%10)?1:0)+cau16(n/10);
}

int cau17(int n){
    if(n==0) return 0;
    return ((n%10%2)?1:0) + cau17(n/10);
}

int cau18(int n){
    if(n==0) return 0;
    return ((n%2)?0:1)+cau18(n/10);
}

int cau19(int n){
    if(n==0) return 0;
    return ((n%10%2)?0:n%10)+cau19(n/10);
}

int cau20(int n){
    if(n==1) return 1;
    int i=1, res=0;
    while(i<n){
        res+= cau20(i);
        i++;
    }
    return res;
}

int main(){
    cout<<cau1(123)<<endl;
    cout<<cau2(4)<<endl;
    cout<<cau3(3)<<endl;
    cout<<cau4(4)<<endl;
    cout<<cau5(2)+cau5(3)<<endl;
    cout<<cau6(2)+cau6(3)<<endl;
    cout<<cau7(1)+cau7(4)<<endl;
    cout<<cau8(1)+cau8(2)<<endl;
    cout<<cau9(5)<<endl;
    cout<<cau10(3)<<endl;
    cout<<cau11(4)<<endl;
    cout<<cau12(50)<<endl;
    cout<<cau13(6)<<endl;
    cout<<cau14(123456)<<endl;
    cout<<cau15(123)<<endl;
    cout<<cau16(123)<<endl;
    cout<<cau17(123)<<endl;
    cout<<cau18(123)<<endl;
    cout<<cau19(123)<<endl;
    cout<<cau20(3)<<endl;
    return 0;
}
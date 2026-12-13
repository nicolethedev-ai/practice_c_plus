#include<iostream>
using namespace std;

void cau1(){
    int a[]={0,1,2,3,4,5,6,7,8,9};
    int S=0;
    for(int i=1;i<10;i=i*2){
        S=S+a[i];
    }
    cout<<S;
}

void cau2(int a[], int n){
    int i=0, S=0;
    while(i<n){
        S=S+a[i];
        i=i+2;
    }
    cout<<S;
}

void run_cau2(){
    int a[]={0,1,2,3,4,5,6,7,8,9};
    cau2(a,5);
}

int cau3(int a[], int n){
    int i=0, S=0;
    while(i<n){
        S=S+a[i];
        i=i+2;
    }
    return 0;
}

void run_cau3(){
    int a[]={0,1,2,3,4,5,6,7,8,9};
    cout<<cau3(a, 5);
}

int cau4(int a[], int n){
    int i=1,m=a[0];
    while(i<n){
        if(m<a[i]) m=a[i];
        i++;
    }
    return m;
}

void run_cau4(){
    int a[]={3,4,5,6,7,8};
    cout<<cau4(a, 5);
}

int cau5(int a[], int n){
    int i=0,m=a[n-1];
    while(i<n){
        if(m>a[i]) m=a[i];
        i++;
    }
    return m;
}

void run_cau5(){
    int a[]={3,4,5,6,7,8};
    cout<<cau5(a, 5);
}


void cau6(int a[], int &n){
    for(int i=0;i<n-1;i++)
        a[i]=a[i+1];
    n--;
    for(int i=0;i<n;i++)
        cout<<a[i];
}

void run_cau6(){
    int a[]={5,6,7,8};
    int n=5;
    cau6(a, n);
}

void cau7(int a[], int &n){
    int i=0;
    do{
        a[i]=a[i+1];
        i++;
    }while(i<n-1);
    n--;
}

void run_cau7(){
    int a[]={1,2,3,4,5,6,7,8,9};
    int n=9;
    cau7(a,n);
    cout<<n;
}

void cau8(int a[], int &n){
    for(int i=0;i<n-1;i++)
        a[i]=a[i+1];
}

void Input(int a[], int n){
    for(int i=0;i<n;i++)
        cout<<a[i]<<",";
}

void run_cau8(){
    int a[]={3,6,2,1};
    int n=4;
    cau8(a,n);
    Input(a,n);
}

void cau9(int a[], int n){
    for(int i=1;i<n;i++){
        a[i]=a[i-1];
    }
}

void Input_cau9(int a[], int n){
    for(int i=0;i<n;i++){
        cout<<a[i]<<",";
    }
}

void run_cau9(){
    int a[] = {3,6,2,1};
    int n=4;
    cau9(a,n);
    Input_cau9(a, n);
}

void cau10(int a[], int n){
    int i=0;
    while(a[i]){
        cout<<a[i];
        i++;
        if(i==n) break;
    }
}

void run_cau10(){
    int a[] = {2,3,0,1,9};
    cau10(a, 5);
}

void cau11(int a[], int n){
    int i=0;
    while(!a[i]){
        cout<<a[i];
        i++;
        if(i==n) break;
    }
}

void run_cau11(){
    int a[] = {0,1,2,3,4};
    cau11(a, 5);
}

void run_cau12(){
    int a[] = {71, 486, 12, 121, 222, 11};
    for(int i=0;i<6;++i){
        if(a[i]%2) continue;
        else cout<<a[i]<<"-";
    }
}

void cau13(int a[], int n){
    int i=n-1;
    while(1){
        i--;
        if(i<0) break;
        cout<<a[i];
    }
}

void run_cau13(){
    int a[] = {0,1,2,3,4};
    cau13(a, 5);
}

void run_cau14(){
    int a[] = {71, 486, 17, 121, 222, 11};
    int i = 0;
    do{
        i++;
        if(a[i]%2) break;
        cout<<a[i]<<"-";
    }while(i<6);
}

void run_cau15(){
    int a[] = {71, 486,17,121,222,11};
    int i=6;
    do{
        i--;
        if(a[i]%2) cout<<a[i]<<"-";
    }while(i);
}

void run_cau16(){
    int a[] = {71, 486, 17, 121, 222, 11};
    int i=6;
    do{
        i-=2;
        if(!(a[i]%2)) cout<<a[i]<<"-";
    }while(i);
}

int cau17(int x){
    if(x%2) return x;
    return 0;
}

void run_cau17(){
    int a[] = {0,1,2,3,4,5,6,7,8,9};
    int S=0;
    for(int i=0;i<5;i++){
        if(cau17(a[i])) S=S+a[i];
    }
    cout<<S;
}

void cau18(int &x){
    if(x<0) x*=-1;
}

void run_cau18(){
    int a[] = {98, -33, 64, -21, -1, -57};
    for(int i=0;i<=5;i++){
        cau18(a[i]);
    }
    for(int i=0;i<=5;i++){
        cout<<a[i]<<",";
    }
}

void cau19(int &x){
    while(x>9){
        x/=10;
    }
}

void run_cau19(){
    int a[] = {98,33,64,21,1,57};
    for(int i=0;i<5;i++) cau19(a[i]);
    for(int i=0;i<=5;i++) cout<<a[i]<<",";
}


void cau20(int &x){
    while(x<9) x*=10;
}

void run_cau20(){
    int a[] = {8,3,64,21,1,57};
    for(int i=0;i<=5;i++) cau20(a[i]);
    for(int i=0;i<=5;i++) cout<<a[i]<<",";
}



int main(){
    cout<<"Cau 1: ";cau1();cout<<endl;
    cout<<"Cau 2: "; run_cau2();cout<<endl;
    cout<<"Cau 3: "; run_cau3();cout<<endl;
    cout<<"Cau 4: "; run_cau4();cout<<endl;
    cout<<"Cau 5: "; run_cau5();cout<<endl;
    cout<<"Cau 6: "; run_cau6();cout<<endl;
    cout<<"Cau 7: "; run_cau7();cout<<endl;
    cout<<"Cau 8: "; run_cau8();cout<<endl;
    cout<<"Cau 9: "; run_cau9();cout<<endl;
    cout<<"Cau 10: "; run_cau10();cout<<endl;
    cout<<"Cau 11: "; run_cau11();cout<<endl;
    cout<<"Cau 12: "; run_cau12();cout<<endl;
    cout<<"Cau 13: "; run_cau13();cout<<endl;
    cout<<"Cau 14: "; run_cau14();cout<<endl;
    cout<<"Cau 15: "; run_cau15();cout<<endl;
    cout<<"Cau 16: "; run_cau16();cout<<endl;
    cout<<"Cau 17: "; run_cau17();cout<<endl;
    cout<<"Cau 18: "; run_cau18();cout<<endl;
    cout<<"Cau 19: "; run_cau19();cout<<endl;
    cout<<"Cau 20: "; run_cau20();cout<<endl;
    return 0;
}

/* Pointer */
#include<iostream>

using namespace std;
void run_cau1(){
    int* p1 = new int(10);
    int* p2 = p1;
    *p2=50;
    --*p1;
    cout<<(*p1) - (*p2)<<endl;
}

void cau2_1(int* t){
    t= new int;
    *t = 20;
}

void cau2_2(int* &k){
    k=new int;
    *k=50;
}
void run_cau2(){
    int b=100;
    cau2_1(&b);
    cout<<b;

    int* c = new int(30);
    cau2_2(c);
    cout<<*c;
}

void cau3_1(int* t){
    t= new int;
    *t = 20;
}

void cau3_2(int* &k){
    k=new int;
    *k=50;
}

void run_cau3(){
    int* c = new int(30);
    cau3_2(c);
    cout<<*c;
 
    int b=100;
    cau3_1(&b);
    cout<<b;
}

void cau4_1(int* t){
    t= new int;
    *t = 20;
}

void cau4_2(int* &k){
    k=new int;
    *k=50;
}

void run_cau4(){
    int b=100;
    cau4_1(&b);

    int* c= new int(30);
    cau4_2(c);
    cout<<*c-b;
}

void cau5_1(int* a){
    a = new int;
    *a =20;
}

void cau5_2(int* &a){
    a = new int;
    *a = 50;
}

void run_cau5(){
    int* c = new int(30);
    cau5_2(c);
    int b=100;
    cau5_1(&b);
    cout<<b -(*c);  
}

void cau6(int* &a){
    a=new int[5];
    for(int i=0;i<5;i++) a[i]=i;
}

void run_cau6(){
    int n=5;
    int *b=&n;
    cau6(b);
    cout<<*b;
}

void cau7(int* &a){
    a = new int[5];
    for(int i=0;i<5;i++) a[i]=i+1;
}

void run_cau7(){
    int n=5;
    int* b = &n;
    cau7(b);
    cout<<*b;
}


void cau8(int* a){
    a = new int[10];
    for(int i=0;i<10;i++) a[i]=i*2;
}

void run_cau8(){
    int n=5;
    int* b = &n;
    cau8(b);
    cout<<*b;
}

void cau9(int* &a){
    a = new int[10];
    for(int i=0;i<10;i++) a[i]=i+2;
}

void run_cau9(){
    int n=5;
    int* b = &n;
    cau9(b);
    cout<<*b-n;
}

void run_cau10(){
    int* p1 = new int(10);
    int* p2 = p1;
    *p2=50;
    --*p1;
    cout<<(*p1) - (*p2)<<endl;
}

void run_cau11(){
    int* p1 = new int(50);
    int* p2 = p1;
    *p2=10;
    (*p2)--;
    cout<<(*p1) * (*p2)<<endl;
}

void run_cau12(){
    int arr[6] = {1,2,3,4,5,6};
    int* p1 = &arr[1];
    int* p2 = &arr[4];
    cout<<p1-p2;
}

void run_cau13(){
    int* p1 = new int(10);
    int* p2 = p1;
    *p2=50;
    --*p1;
    cout<<(*p1) + (*p2)<<endl;
}

void run_cau14(){
    int* p1 = new int(50);
    int* p2 = p1;
    *p2=10;
    ++*p2;
    cout<<(*p1) + (*p2)<<endl;
}

void run_cau15(){
    int* p1 = new int(50);
    int* p2 = p1;
    *p2=10;
    (*p1)--;
    cout<<(*p1) + (*p2)<<endl;
}

void cau16_1(int* temp){
    temp= new int;
    *temp = 20;
}

void cau16_2(int* &temp){
    temp=new int;
    *temp=30;
}

void run_cau16(){
    int b = 10;
    cau16_1(&b);
    cout<<b;
 
    int* c= new int(10);
    cau16_2(c);
    cout<<*c;
}

void cau17(int* &a){
    a = new int[5];
    for(int i=0;i<5;i++) a[i]=i;
}

void run_cau17(){
    int n=5;
    int* b = &n;
    cau17(b);
    cout<<*b;
}

void run_cau18(){
    int arr[6] = {1,2,3,4,5,6};
    int* p1 = &arr[1];
    int* p2 = &arr[4];
    cout<<p1-p2;
}

void run_cau19(){
    int arr[5] = {1,3,5,7,9};
    int* p1 = &arr[1];
    int* p2 = &arr[3];
    cout<<p1-p2;
}

void run_cau20(){
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int* p1 = &arr[7];
    int* p2 = &arr[5];
    cout<<p1-p2;
}

int main(){
    cout<<"1) ";run_cau1();cout<<"\n---------"<<endl;
    cout<<"2) ";run_cau2();cout<<"\n---------"<<endl;
    cout<<"3) ";run_cau3();cout<<"\n---------"<<endl;
    cout<<"4) ";run_cau4();cout<<"\n---------"<<endl;
    cout<<"5) ";run_cau5();cout<<"\n---------"<<endl;
    cout<<"6) ";run_cau6();cout<<"\n---------"<<endl;
    cout<<"7) ";run_cau7();cout<<"\n---------"<<endl;
    cout<<"8) ";run_cau8();cout<<"\n---------"<<endl;
    cout<<"9) ";run_cau9();cout<<"\n---------"<<endl;
    cout<<"10) ";run_cau10();cout<<"\n---------"<<endl;
    cout<<"11) ";run_cau11();cout<<"\n---------"<<endl;
    cout<<"12) ";run_cau12();cout<<"\n---------"<<endl;
    cout<<"13) ";run_cau13();cout<<"\n---------"<<endl;
    cout<<"14) ";run_cau14();cout<<"\n---------"<<endl;
    cout<<"15) ";run_cau15();cout<<"\n---------"<<endl;
    cout<<"16) ";run_cau16();cout<<"\n---------"<<endl;
    cout<<"17) ";run_cau17();cout<<"\n---------"<<endl;
    cout<<"18) ";run_cau18();cout<<"\n---------"<<endl;
    cout<<"19) ";run_cau19();cout<<"\n---------"<<endl;
    cout<<"20) ";run_cau20();cout<<"\n---------"<<endl;
    return 0;
}
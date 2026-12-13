/* Pointer */
#include <iostream>
using namespace std;

void cau1(){
    cout<<"Cau 1:";
    int arr[6]={1,2,3,4,5,6};
    int* p1 = &arr[1];
    int* p2 = &arr[4];
    cout<<p1-p2<<endl;
}

void cau2(){
    cout<<"Cau 2: ";
    int arr[5] = {1,3,5,7,9};
    int* p1=&arr[1];
    int* p2=&arr[3];
    cout<<p1-p2<<endl;
}

void cau3(){
    cout<<"Cau 3: ";
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int* p1=&arr[7];
    int* p2=&arr[5];
    cout<<p1-p2<<endl;
}

void cau4(){
    cout<<"Cau 4: ";
    int a = 30;
    int* ptr=&a;
    int value;
    value =(*ptr)--;
    cout<<value;
    cout<<*(&(*ptr))<<endl;
}

void cau5(){
    cout<<"Cau 5: ";
    int x = 30;
    int* p1=&x;
    int* p2=p1;
    *p2=50;
    --*p1;
    cout<<(*p1)<<(*p2)<<endl;
}

void cau6(){
    cout<<"Cau 6: ";
    int x=40;
    int y=70;
    int* p1= &x;
    int* p2= &y;
    *p2=*p1;
    --*p1;
    cout<<x<<y<<endl;
}

void cau7(int *p){
    int a = 20;
    p=&a;
    (*p)++;
}

void run_cau7(){
    cout<<"Cau 7: ";
    int a=15;
    int* p=&a;
    --(*p);
    cau7(&a);
    cout<<a<<endl;
}

void cau8(int* &p){
    int a=20;
    p=&a;
    (*p)++;
}

void run_cau8(){
    cout<<"Cau 8: ";
    int a=50;
    int* p=&a;
    --(*p);
    cau8(p);
    cout<<a<<endl;
}

void cau9(int* p){
    int a=70;
    p=&a;
    (*p)++;
}

void run_cau9(){
    cout<<"Cau 9: ";
    int a=30;
    int* p=&a;
    --(*p);
    cau9(p);
    cout<<*p<<"-"<<a<<endl;
}

void cau10(int* &p){
    int a=80;
    p=&a;
    (*p)--;
}

void run_cau10(){
    cout<<"Cau 10: ";
    int a=40;
    int* p=&a;
    ++(*p);
    cau10(p);
    cout<<*p<<"-"<<a<<endl;
}


int main(){
    cau1();
    cau2();
    cau3();
    cau4();
    cau5();
    cau6();
    run_cau7();
    run_cau8();
    run_cau9();
    run_cau10();
    return 0;
}
#include<iostream>
#include<cstring>
#include <cstdio>
#define MAX 255

using namespace std;

void Normalize(char s[], int &n){
    while( n>0 && (s[n-1]=='\n' || s[n-1]=='\r'))
        s[--n]='\0';
}

int main(){
    char *s1 = new char[MAX];
    char *s2 = new char[MAX];
    fgets(s1, MAX, stdin);
    fgets(s2, MAX, stdin);

    int n = strlen(s1);
    int m = strlen(s2);

    Normalize(s1, n);
    Normalize(s2, m);
    
    if(n+m >= MAX-1){
        cout<<"Khong noi duoc. Khong du bo nho."<<endl;
    }else{
        cout<<strcat(s1, s2);
    }
    delete[] s1; s1=nullptr;
    delete[] s2; s2=nullptr;
    
    return 0;
}
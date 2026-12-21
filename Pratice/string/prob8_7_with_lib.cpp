#include<iostream>
#include<cstring>
#define MAX 300
using namespace std;

void WordReverse(char s[], int n);

int main(){
    char *s = new char[MAX];
    fgets(s, MAX, stdin);
    int n = strlen(s);
    
    while( n>0 && (s[n-1]=='\n' || s[n-1]=='\r' || s[n-1]==' ')) s[n-1]='\0';

    if(strcasecmp(s, "")==0){
        cout<<"Chuoi rong."<<endl;
    }else{
        WordReverse(s, n);
        cout<<s<<endl;
    }
    delete[] s;
    s=nullptr;
    return 0;
}

void WordReverse(char s[], int n){
    char ds[MAX][MAX];
    int soTu=0, kyTu=0;
    for(int i=0;i<=n;i++){
        if(s[i]==' ' || i==n){
            if(kyTu>0){
                ds[soTu][kyTu]='\0';
                soTu++;
                kyTu=0;
            }
            if(i<n){
                ds[soTu][0]=' ';
                ds[soTu][1]='\0';
                soTu++;
            }
        }else{
            ds[soTu][kyTu]=s[i];
            kyTu++;
        }
    }

    // for(int i=0;i<soTu;i++){
    //     cout<<"["<<ds[i]<<"]"<<endl;
    // }

    int p=0;
    for(int i=soTu-1;i>=0;i--){
        int len_i = strlen(ds[i]);
        for(int j=0;j<len_i;j++){
            s[p++]=ds[i][j];
        }
    }

    s[p]='\0';
    
}

#include<iostream>
#include<cstring>
#include <cstdio>
#define MAX 300

using namespace std;

void DemTu(char s[], int n);

int main(){
    char *s = new char[MAX];
    fgets(s, MAX, stdin);
    //strcpy(s, "  Hoc sinh   hoc sinh hoc  ");
    int n=strlen(s);

    //normalize
    while( n>0 && (s[n-1]=='\n' ||s[n-1]=='\r' || s[n-1]==' ')){
        s[n-1]='\0';
        n--;
    }

    // Xoa dau
    while(s[0]==' '){
        for(int i=0;i<n;i++) s[i]=s[i+1];
    }

    if(strcmp(s,"")==0){
        cout<<"Chuoi rong."<<endl;
    }else{
        DemTu(s, n);
    }

    delete[] s;
    s = nullptr;
    return 0;
}

void DemTu(char s[], int n){

    // Split
    char ds[MAX][MAX];
    int soTu=0, kyTu=0;

    for(int i=0; i<=n;i++){
        if(s[i]==' ' || i==n){

            // Truong hop khong tinh khoang trang o giua la 1 tu
            if(kyTu>0){
                ds[soTu][kyTu]='\0';
                soTu++;
                kyTu=0;
            }
        }else{
            ds[soTu][kyTu]=s[i];
            kyTu++;
        }
    }
    
    // for(int i=0;i<soTu;i++)
    //     cout<<"["<<ds[i]<<"]"<<endl;

    // Counting
    bool checklists[MAX] = {false};
    int count=0;

    for(int i=0;i<soTu;i++){
        if(checklists[i]) {
            continue;
        }
        
        count=1;
        for(int j=i+1;j<soTu;j++){
            if(strcmp(ds[i], ds[j])==0&&!checklists[j]){
                count++;
                checklists[j]=true;
            }
        }
        cout<<ds[i]<<": "<<count<<endl;
    }

    
}
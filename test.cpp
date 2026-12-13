#include<iostream>
#include<cstring>

using namespace std;

struct User{
  int ID; char Pass[100];  
};

void NhapMang(User ds[], int &n);
void XuatMang(User ds[], int &n);
bool KTPassHopLe(char pass[]);

int main(){
    int n; cin>>n;
    User* users = new User[n];
    NhapMang(users, n);
    XuatMang(users, n);
    delete []users;
}

void NhapMang(User ds[], int &n){
    for(int i=0; i<n;i++){
        cin>>ds[i].ID;
        cin>>ds[i].Pass;
    }
}

bool KTPassHopLe(char pass[]){
    int len_pass = strlen(pass);
    if (len_pass <= 5) return false;
    for(int i=0;i<len_pass;i++){
        if(pass[i]=='!'||pass[i]=='@' \
            ||pass[i]=='$' ||pass[i]=='#' ) return true;
    }
    return false;    
}

void XuatMang(User ds[], int &n){
    for(int i=0; i<n;i++){
        if(KTPassHopLe(ds[i].Pass)) cout<<"NoFound";
        cout<<ds[i].Pass;
    }
}

#include <cstdio>
#include<iostream>
#include<cstring>
#define MAX 300

using namespace std;

void DemTanSuat(char s[], int n);

int main(){
    char *s = new char[MAX];
    fgets(s,MAX,stdin);
    //strcpy(s, "Nguyen Van Vang");

    // normalize
    int n = strlen(s);
    while(s[n-1]=='\n' || s[n-1]=='\r'){
       s[--n]='\0';
    }

    if(strcmp(s, "")==0){
        cout<<"Chuoi rong.";
    }else{
        DemTanSuat(s, n);
    }
    delete[] s;
    s=nullptr;
    return 0;
}

void DemTanSuat(char s[], int n){
    bool checklists[MAX] ={false};
    int count = 0;
    
    for(int i=0;i<n;i++){
        if(checklists[i]) continue;

        count=0;
        for(int j=0;j<n;j++){
            if(s[j]==s[i] && !checklists[j]){
                count++;
                checklists[j]=true;
            }
        }
        cout<<s[i]<<": "<<count<<endl;
    }

}
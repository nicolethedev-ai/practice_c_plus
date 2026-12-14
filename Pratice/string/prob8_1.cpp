#include <iostream>
#include <string.h>
using namespace std;
#define MAX 300

using namespace std;

int my_str_len(const char* str){
    const char* s = str;
    while(*s != '\0') s++;
    return s-str;
}

void Output(char s[]){
    bool is_valid = true;
    
    for(int i =0; i < my_str_len(s);i++){
        // ASCII: '0'->48, '9'->57
        if((s[i]>=48 && s[i]<=57)){
            is_valid = false;
            break;
        }
    }

    if(is_valid) cout<<s;
    else cout<<"CHUOI KHONG HOP LE.";
}

int main(){
    char s[MAX];
    cin.getline(s, MAX);
    Output(s);
    return 0;
}


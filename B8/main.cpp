#include <cctype>
#include <cstring>
#include <cstdio>
#include <iostream>

#include <utility>

using namespace std;

void run_cau1(){
    char s[] = "dh.cntt";
    for(int i=0;i<strlen(s);i=i+2){
        s[i]=toupper(s[i]);
    }
    puts(s);
}

int cau2(char s1[], char s2[]){
    return strcmp(s1, s2);
}

void run_cau2(){
    char s1[]="HaNoi";
    char s2[]="SaiGon";
    cout<<cau2(s1, s2);
}

void cau3(char s1[], char s2[]){
    puts(strstr(s1,s2));
}

void run_cau3(){
    char s1[]="SaiGon";
    char s2[]="a";
    cau3(s1, s2);
}

void cau4(char s[]){
    int i=0;
    do{
        if(i%2) s[i]=tolower(s[i]);
        else s[i]=toupper(s[i]);
        i++;
    }while(i<strlen(s));
}

void run_cau4(){
    char s[] = "Tp.HoChiMinh";
    cau4(s);
    puts(s);
}

int cau5_01(char s[], char c){
    int i=0, dem=0;
    do{
        if(s[i]==c) dem++;
        i++;
    }while(i<strlen(s));
    return dem;
}

void cau5_02(char s[]){
    int i=0;
    do{
        cout<<cau5_01(s, s[i])<<"-";
        i++;
    }while(i<strlen(s));
}

void run_cau5(){
    char s[]="AABCDD";
    cau5_02(s);
}

char cau6(char s[]){
    int i=1;
    char c=s[0];
    do{
        if(s[i]<c) c=s[i];
        i++;
    }while(i<strlen(s));
    return c;
}

void run_cau6(){
    char s[]="AABCDD";
    cout<<cau6(s);
}

char cau7(char s[]){
    int i=1;
    char c=s[0];
    while(i<strlen(s)){
        if(s[i]>c) c=s[i];
        i++;
    }
    return c;
}

void run_cau7(){
    char s[]="AABCDD";
    cout<<cau7(s);
}

void cau8(char S[]){
    while(S[strlen(S)-1]==' ') S[strlen(S)-1]='\0';
}

void run_cau8(){
    char s[]="DH CNTT  ";
    cau8(s);
    cout<<strlen(s);
}


int cau9(char s[]){
    int dem=0, i=0;
    while(i<strlen(s)){
        if(s[i]==' ' && i%2) dem++;
        i++;
    }
    return dem;
}

void run_cau9(){
    char s[]="DH CNTT - Khoa KHMT";
    cout<<cau9(s);
}

int cau10(char s[]){
    int dem=0,i=strlen(s);
    while(i){
        i--;
        if(s[i]<97 && i%2) dem++;
    }
    return dem;
}

void run_cau10(){
    char s[]="DH CNTT - Khoa KHMT";
    cout<<cau10(s);
}

int cau11(char s[]){
    int dem=0;
    for(int i=0;i<strlen(s);i++){
        if(i%2) continue;
        if(s[i]==' ') dem++;
    }
    return dem;
}

void run_cau11(){
    char s[]="DH CNTT - Khoa KHMT";
    cout<<cau11(s);
}

void run_cau12(){
    char s[]="Truong DH CNTT";
    for(int i=0;i<strlen(s);i=i+2){
        if(s[i]!= ' ')
            s[i]=tolower(s[i]);
    }
    puts(s);
}

void cau13(char s[]){
    for(int i=strlen(s)-1;i>0;i--){
        if(i%2) continue;
        cout<<s[i];
    }
}

void run_cau13(){
    char s[]="SaiGon";
    cau13(s);
}

void run_cau14(){
    char s[]="Truong DH CNTT";
    int i=strlen(s)-1;
    while(i){
        if(s[i]==' ')
            s[i]='*';
    }
    puts(s);
}

void run_cau15(){
    char s[]="KhoaHocMayTinh";
    int i=strlen(s)-1;
    while(i){
        if(s[i]>65)
            s[i]='*';
    }
    puts(s);
}

void run_cau16(){
    char s[]="KhoaHocMayTinh";
    int i=strlen(s)-1;
    while(i){
        if(s[i]<97)
            s[i]='!';
    }
    puts(s);
}

// void cau17(char s[]){
//     strlwr(s);
// }
// 
// void run_cau17(){
//     char s[]="Dai.hoc.CNTT";
//     cau17(s);
//     puts(s);
// }
// 
// void cau18(char s[]){
//     strupr(s);
// }
// 
// void run_cau18(){
//     char s[]="Dai.hoc.CNTT";
//     cau18(s);
//     puts(s);
// }
// 
// void cau19(char s[]){
//     strrev(s);
// }
// 
// void run_cau19(){
//     char s[]="CNTT";
//     cau19(s);
//     puts(s);
// }

void cau20(char s1[], char s2[]){
    strcat(s1,s2);
}

void run_cau20(){
    char s1[]="HaNoi";
    char s2[]="SaiGon";
    cau20(s1,s2);
    cout<<strlen(s1)<<"-"<<strlen(s2);
}


int main(){
    cout<<"1) ";run_cau1();cout<<endl;
    cout<<"2) ";run_cau2();cout<<endl;
    cout<<"3) ";run_cau3();cout<<endl;
    cout<<"4) ";run_cau4();cout<<endl;
    cout<<"5) ";run_cau5();cout<<endl;
    cout<<"6) ";run_cau6();cout<<endl;
    cout<<"7) ";run_cau7();cout<<endl;
    cout<<"8) ";run_cau8();cout<<endl;
    cout<<"9) ";run_cau9();cout<<endl;
    cout<<"10) ";run_cau10();cout<<endl;
    cout<<"11) ";run_cau11();cout<<endl;
    cout<<"12) ";run_cau12();cout<<endl;
    cout<<"13) ";run_cau13();cout<<endl;
    // cout<<"14) ";run_cau14();cout<<endl;
    // cout<<"15) ";run_cau15();cout<<endl;
    // cout<<"16) ";run_cau16();cout<<endl;
    // run_cau17();cout<<endl;
    // run_cau18();cout<<endl;
    // run_cau19();cout<<endl;
    cout<<"20) ";run_cau20();cout<<endl;
    
    return 0;
}
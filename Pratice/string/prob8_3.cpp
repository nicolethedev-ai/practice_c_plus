/*
    Viết chương trình chuẩn hóa câu theo dạng họ tên, biết rằng:
    
    Các tiếng trong câu cách nhau một khoảng trắng
    Đầu câu và cuối câu không có khoảng trắng; (lưu ý)
    Ký tự đầu tiên của mỗi tiếng viết hoa, các ký tự còn lại viết thường.
    Input:
    
    - Chuỗi s:     Nguyen     VAN     AN
    
    Output:
    
    - Chuỗi s đã chuẩn hóa: Nguyen Van An
 */

#include <cstring>
#include <iostream>
using namespace std;
#define MAX 300

void XuatChuoi(char *s);
void XoaKhoangTrangDau(char *s);
void XoaKhoangTrangCuoi(char *s);
void XoaKhoangTrangOGiua(char *s);
void Xuat(char *s);

int main(){
    char *s = new char[MAX];
    cin.getline(s, MAX);

    XoaKhoangTrangDau(s);
    XoaKhoangTrangCuoi(s);
    XoaKhoangTrangOGiua(s);
    Xuat(s);

    delete[] s;
    s=nullptr;
    return 0;
}

void XoaKhoangTrangDau(char *s){
    while(s[0]==' '){
        for(int i=0;s[i]!='\0';i++) s[i]=s[i+1];
    }
}

void XoaKhoangTrangCuoi(char *s){
    int n = strlen(s);
    while(s[n-1]==' '&& n>0){
        s[n]='\0';
        n--;
    }
}

void XoaKhoangTrangOGiua(char *s){
    int w=0;
    char *s1 = new char[MAX];

    for(int i=0; s[i]!='\0'; i++){
        if(s[i]!=' '){
            s1[w]=s[i];
            w++;
        }else{
            if(s1[w-1]!=' ' && w>0){
                s1[w]=' ';
                w++;
            }
        }
    }
    strcpy(s, s1);

    delete[] s1;
    s1=nullptr;
}

void Xuat(char *s){
    s[0]=toupper(s[0]);
    for(int i=1; s[i]!='\0';i++){
        if(s[i-1]==' ') s[i]=toupper(s[i]);
        else s[i]=tolower(s[i]);
    }
    puts(s);
}


#include <iostream>
#include <string.h>
#include <stdio.h>
using namespace std;
#define MAX 300

void ChenChuoiTaiVitriK(char s[], char s1[], int k);
void Chuanhoa(char s[]);
int myStrlen(char s[], int k);
bool myStrcat(char s[], char s1[], char s2[]);
void myStrcpy(char s[], int vt, char s1[], int k);
int myStrstr(char s[], char s1[]);


int main()
{
	char s[MAX];

	fflush(stdin);
	//fgets(s,MAX,stdin);
	myStrcpy(s, 0, "An hoc toan .     Mai hoc tin   . Nam hoc ly.", 0);
	char s1[MAX];
	myStrcpy(s1, 0, s, 0);
	Chuanhoa(s1);
	cout << s << endl << s1 << endl;
	return 0;
}


void Chuanhoa(char s[]){
    int n = myStrlen(s, 0);
    char ds[MAX][MAX];

    int soTu=0, kyTu=0;
    for(int i=0;i<=n;i++){
        if(i==n || s[i]==' ' || s[i]=='.'){
            if(kyTu >0){
                ds[soTu][kyTu] = '\0';
                soTu++;
                kyTu=0;
            }

            // Tách riêng dấu '.' thành 1 phần tử để không bị dính vào từ
            if(i<n&&s[i]=='.'){
                ds[soTu][0]='.';
                ds[soTu][1]='\0';
                soTu++;
            }
            
        }else{
            ds[soTu][kyTu++]=s[i];
        }
    }
    
    for(int i=0;i<soTu;i++){
        cout<<"["<<ds[i]<<"]"<<endl;
    }

    int p = 0;
    for (int i = 0; i < soTu; i++) {
        // Chép toàn bộ ký tự của ds[i] vào s
        for (int j = 0; ds[i][j] != '\0'; j++) {
            s[p++] = ds[i][j];
        }

        // Chỉ thêm 1 dấu cách nếu chưa phải cuối chuỗi và phần tử sau không phải '.'
        if (i < soTu - 1 && ds[i + 1][0] != '.' && p < MAX - 1) {
            s[p++] = ' ';
        }
    }
    s[p] = '\0';

}

int myStrlen(char s[], int k){
    int count=0;
    for(int i=k;s[i]!='\0'&&s[i]!='\n'&&s[i]!='\r';i++) count++;
    return count;
}

void myStrcpy(char s[], int vt, char s1[], int k){
    int len_s1 = myStrlen(s1, 0);
    while (k < len_s1) {
        s[vt] = s1[k];
        vt++;
        k++;
    }
    s[vt] = '\0';
}

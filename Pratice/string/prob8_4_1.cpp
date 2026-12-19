
#include <algorithm>
#include <iostream>
#include <string.h>
#include <stdio.h>
using namespace std;
#define MAX 300

void DemTieng(char s1[]);
int myStrcmp(char s1[], char s2[]);
int myStrlen(char s[], int k);
void myStrcpy(char s[], int vt, char s1[], int k);
void myMemmove(char s[], int vt, int k);
int myStrstr(char s[], char s1[]);
void mySubstr(char s[], int b, int count, char ss[]);
bool myStrcat(char s1[], char s2[]);

int main()
{
	char s[MAX];
	fgets(s,MAX,stdin);
	if (myStrcmp(s, "") == 0)
		cout << "Chuoi rong." << endl;
	else
		DemTieng(s);
	return 0;
}


void DemTieng(char s1[]){
    int n = myStrlen(s1, 0);
    char ds[MAX][MAX];   // Lưu từng tiếng đã tách
    int soTu = 0;        // Tổng số tiếng tách được
    int kyTu = 0;        // Độ dài tiếng đang gom

    // Tách tiếng vào mảng ds (tự bỏ hết khoảng trắng đầu/giữa/cuối)
    for(int i=0;i<=n;i++){
        if(s1[i]==' ' || i==n){
            if (kyTu > 0) {
                ds[soTu][kyTu] = '\0'; 
                soTu++;               
                kyTu = 0;
            }
        }else{
            ds[soTu][kyTu]=s1[i];
            kyTu++;
        }
    }
    
    // for (int i = 0; i < soTu; i++) {
    //     cout << ds[i] << endl;
    // }

    if(soTu==0){
        cout<<"Chuoi rong."<<endl;
        return;
    }

    
    bool isCount[MAX] = {false};
    
    for(int i=0;i<soTu;i++){
        // Nếu đã đếm rồi thì bỏ qua
        if( isCount[i] ) continue;

        int count = 1;
        for(int j=i+1;j<soTu;j++){
            // Nếu bằng nhau và chưa đếm
            if ( myStrcmp(ds[i], ds[j])==0 && !isCount[j]) {
                count++;
                isCount[j]=true;
            }
        }

        cout<<ds[i]<<": "<<count<<endl;
    }

}

int myStrcmp(char s1[], char s2[]){
    int len_s1 = myStrlen(s1, 0);
    int len_s2 = myStrlen(s2, 0);
    int min_len = (len_s1>len_s2)? len_s2:len_s1;
    for(int i=0; i<min_len;i++){
        if((unsigned char)s1[i]<(unsigned char)s2[i]) return -1;
        else if ((unsigned char)s1[i]>(unsigned char)s2[i]) return 1;
    }

    if(len_s1==len_s2) return 0;
    return (len_s1>len_s2)? 1:-1;
}

int myStrlen(char s[], int k){
    int count=0;
    for(int i=k; s[i]!='\0'&&s[i]!='\n'&&s[i]!='\r';i++){
        count++;
    }
    return count;
}

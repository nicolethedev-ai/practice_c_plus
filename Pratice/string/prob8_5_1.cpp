#include <iostream>
#include <string.h>
using namespace std;
#define MAX 300

int myStrcmp(char s1[], char s2[]);
int myStrlen(char s[], int k);
void myStrcpy(char s[], int vt, char s1[], int k);
void mySubstr(char s[], int b, int count, char ss[]);
bool myStrcat(char s1[], char s2[]);
void StringReverse(char st[]);

int main()
{
	char s[MAX];
	//fgets(s, MAX, stdin);
	strcpy(s, "An hoc toan.mai hoc tin .");
	if (myStrcmp(s, "") == 0)
		cout << "Chuoi rong." << endl;
	else
	{
		StringReverse(s);
		cout << s << endl;
	}
	return 0;
}

//###INSERT CODE HERE -
int myStrcmp(char s1[], char s2[]){
    int len_s1 = myStrlen(s1, 0);
    int len_s2 = myStrlen(s2, 0);
    int min_len = (len_s1>len_s2)?len_s2:len_s1;

    for(int i=0; i<min_len;i++){
        if((unsigned char)s1[i]>(unsigned char)s2[i]) return 1;
        else if((unsigned char)s1[i]<(unsigned char)s2[i]) return -1;
    }

    if(len_s1==len_s2) return 0;
    return(len_s1>len_s2)?1:-1;
}

int myStrlen(char s[], int k){
    int count = 0;
    for(int i=k;s[i]!='\0'&&s[i]!='\n'&&s[i]!='\r';i++) count++;
    return count;
}

void StringReverse(char st[]){
    int n = myStrlen(st, 0);
    char ds[MAX][MAX];

    int soTu=0, kyTu=0;

    for(int i=0;i<=n;i++){
        if(st[i]==' ' || i==n){
            if(kyTu >0){
                ds[soTu][kyTu] = '\0'; 
                soTu++;
                kyTu=0;
            }
            if (i < n && st[i] == ' ') {
                ds[soTu][0] = ' ';
                ds[soTu][1] = '\0';
                soTu++;
            }
        }else{
            ds[soTu][kyTu++]=st[i];
        }
    }

    int p = 0;
        for (int i = soTu - 1; i >= 0; i--) {
            // Chép toàn bộ ký tự của ds[i] vào st
            for (int j = 0; ds[i][j] != '\0'; j++) {
                st[p++] = ds[i][j];
            }
        }
        st[p] = '\0';
}
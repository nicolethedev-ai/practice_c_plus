#include <iostream>
#include <string.h>
#include <stdio.h>
using namespace std;
#define MAX 300

void DemKyTu(char s[]);
int myStrcmp(char s1[MAX], char s2[MAX]);
int myStrlen(char s[], int k);

int main()
{
	char s[MAX];
	fgets(s,MAX,stdin);	//Nhap chuoi s	
	if (myStrcmp(s, "") == 0)
		cout << "Chuoi rong." << endl;
	else
		DemKyTu(s);

	return 0;
}


int myStrlen(char s[], int k){
    int count = 0;
    for(int i=k;s[i] != '\0' && s[i] != '\n' && s[i] != '\r';i++) count++;
    return count;
}

int myStrcmp(char s1[MAX], char s2[MAX]){
    int len1 = myStrlen(s1, 0);
    int len2 = myStrlen(s2, 0);
    int minLen = (len1 < len2) ? len1 : len2;

    for(int i = 0; i < minLen; i++){
        if((unsigned char)s1[i] < (unsigned char)s2[i]) return -1;
        if((unsigned char)s1[i] > (unsigned char)s2[i]) return 1;
    }

    if(len1 == len2) return 0;
    return (len1 < len2) ? -1 : 1;
}

void DemKyTu(char s[]){
    int n = myStrlen(s, 0);
    int w = 0;
    char *s1 = new char[MAX];
    
    // Lấy số chuỗi không trùng
    for(int i=0;i<n;i++){
        int isExist=0;
        for(int j=0;j<i;j++){
            if(s[j]==s[i]){
                isExist=1;
                break;
            }
        }
        if(isExist==0){
            s1[w]=s[i];
            w++;
        }
    }
    s1[w] = '\0';

    // Đếm s1 trong s
    for(int i=0;i<w;i++){
        int count = 0;
        
        for(int j=0;j<n;j++){
            if(s1[i]==s[j]) count++;
        }
        
        cout<<s1[i]<<": "<<count<<endl;
    }
    
    delete[] s1;  // Giải phóng bộ nhớ động
    s1 = nullptr;
}

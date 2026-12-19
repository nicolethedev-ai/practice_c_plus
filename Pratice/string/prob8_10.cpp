
#include <cstring>
#include <iostream>
#include <string>
using namespace std;
#define MAX 255

int myStrlen(char s[]);
bool myStrcat(char s1[], char s2[]);

int main()
{
	char s1[MAX], s2[MAX];
	fgets(s1, MAX, stdin);
	fgets(s2, MAX, stdin);
	bool kt = myStrcat(s1, s2);
	if(kt) cout<<s1;
	else cout<<"Khong noi duoc. Khong du bo nho.";
	return 0;
}

int myStrlen(char s[]){
    int count = 0;
    for(int i=0;s[i]!='\0'&&s[i]!='\n'&&s[i]!='\r';i++) count++;
    return count;
}

bool myStrcat(char s1[], char s2[]){
    int len_s1 = myStrlen(s1);
    int len_s2 = myStrlen(s2);
    bool isCat = false;

    if( len_s1+len_s2 < MAX){
        for(int i = 0;i<len_s2;i++){
            s1[len_s1++]=s2[i];
        }
        s1[len_s1]='\0';
        isCat=true;
    }
    return isCat;
}


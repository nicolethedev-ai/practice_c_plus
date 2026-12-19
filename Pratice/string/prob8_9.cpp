
#include <iostream>
#include <string.h>
using namespace std;
#define MAX 255

int myStrcmp(char s1[], char s2[]);

int main()
{
	char s1[MAX], s2[MAX];
	fgets(s1, MAX, stdin);
	fgets(s2, MAX, stdin);
	int kt = myStrcmp(s1, s2);
	cout << kt << endl;
	return 0;
}

int myStrlen(char s[], int k){
    int count = 0;
    for(int i=k;s[i]!='\0'&&s[i]!='\n'&&s[i]!='\r';i++) count++;
    return count;
}

int mySumChar(char s[], int k){
    int sum = 0;
    for(int i=k;s[i]!='\0'&&s[i]!='\n'&&s[i]!='\r';i++) sum+=s[i];
    return sum;
}

int myStrcmp(char s1[], char s2[]){
    int len_s1 = myStrlen(s1, 0);
    int len_s2 = myStrlen(s2, 0);

    int sum_s1=mySumChar(s1, 0);
    int sum_s2=mySumChar(s2, 0);

    int minLen = (len_s1 < len_s2) ? len_s1 : len_s2;

    for(int i = 0; i < minLen; i++){
        if((unsigned char)s1[i] < (unsigned char)s2[i]) return -1;
        if((unsigned char)s1[i] > (unsigned char)s2[i]) return 1;
    }
    
    if( len_s1 > len_s2 ) return 1;
    else if(len_s1 < len_s2) return -1;
    if( len_s1==len_s2 ){
        if(sum_s1>sum_s2) return 1;
        else if(sum_s1<sum_s2) return -1;
    }
    return 0;
}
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
	fgets(s, MAX, stdin);
	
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

int myStrlen(char s[], int k){
    int count = 0;
    for(int i=k;s[i] != '\0' && s[i] != '\n' && s[i] != '\r';i++) count++;
    return count;
}

void StringReverse(char st[]){
    int n = myStrlen(st, 0);
    char *s1 = new char[MAX];
    char *s2 = new char[MAX];

    int checkpoint = 0;
    int checkpoint_s1 = 0;
    int checkpoint_s2 = 0;

    while(checkpoint < n){
        checkpoint_s1 = 0;
        bool hasSpace = false; // Đánh dấu nếu vòng lặp dừng vì gặp khoảng trắng

        for(int i = checkpoint; i < n; i++){
            if(st[i] != ' '){
                s1[checkpoint_s1] = st[i];
                checkpoint++;
                checkpoint_s1++;
            }else{
                checkpoint++;
                hasSpace = true;
                break;
            }
        }

        s1[checkpoint_s1] = '\0'; // Chỉ chốt '\0', không thêm ' ' vào s1 nữa

        for(int i = myStrlen(s1, 0) - 1; i >= 0; i--){
            s2[checkpoint_s2++] = s1[i];
        }

        // Gặp khoảng trắng nào thì ghi thẳng khoảng trắng đó vào sau từ trong s2
        if(hasSpace){
            s2[checkpoint_s2++] = ' ';
        }
    }

    s2[checkpoint_s2] = '\0';

    for(int i=0; i<n;i++)
        st[i]=s2[i];

    delete[] s1; s1 = nullptr;
    delete[] s2; s2 = nullptr; // Sửa s1 -> s2
}

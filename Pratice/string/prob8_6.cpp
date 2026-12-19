#include <iostream>
#include <string.h>
using namespace std;
#define MAX 300

int myStrlen(char s[], int k);
void myStrcpy(char s[], int vt, char s1[], int k);
void mySubstr(char s[], int b, int count, char ss[]);
bool myStrcat(char s1[], char s2[]);
void ChenChuoiTaiVitriK(char s[], char s1[], int k);

int main()
{
	char s[MAX], s1[MAX];
	fgets(s, MAX, stdin);
	fgets(s1, MAX, stdin);
	int k;
	cin >> k;
	if (k < 0 || k>myStrlen(s, 0))
		cout << "Vi tri " << k << " khong thoa dieu kien." << endl;
	else
	{
		//###INSERT CODE HERE 
		ChenChuoiTaiVitriK(s, s1, k);
	}
return 0;
}

int myStrlen(char s[], int k){
    int count = 0;
    for(int i=k; (s[i]!='\0'&&s[i]!='\n'&&s[i]!='\r');i++)
        count++;
    return count;
}

void ChenChuoiTaiVitriK(char s[], char s1[], int k){
    int len_s1 = myStrlen(s1, 0);
    int len_s = myStrlen(s, 0);
    int w = 0;
    
    while(w < (len_s1)){
        
        for(int i=len_s;i>=k;i--){
            s[i+1]=s[i];
        }
        s[k]=s1[w];
        w++;
        k++;
        len_s++;
    }
    s[len_s]='\0';
    puts(s);
}


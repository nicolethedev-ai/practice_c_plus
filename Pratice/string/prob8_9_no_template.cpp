#include<iostream>
#include<cstring>
#include <cstdio>
#define MAX 300

using namespace std;

int main(){
    char *s1 = new char[MAX];
    char *s2 = new char[MAX];
    fgets(s1, MAX, stdin);
    fgets(s2, MAX, stdin);

    int result = (strcmp(s1, s2) < 0)?-1:( strcmp(s1, s2) > 1 )? 1 :strcmp(s1, s2);
    cout<<result;
    return 0;
}
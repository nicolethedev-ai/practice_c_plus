#include <cstdio>
#include <iostream>
#include <cstring>
#define MAX 300

using namespace std;

void ChenChuoiVaoViTri(char s[], int n, char s1[], int m, int k);
void Normalize(char s[], int &n);

int main() {
    char *s = new char[MAX];
    char *s1 = new char[MAX];
    fgets(s, MAX, stdin);
    fgets(s1, MAX, stdin);

    // strcpy(s, "An hoc toan.");
    // strcpy(s1, "Nguyen");

    int n = strlen(s);
    int m = strlen(s1);

    Normalize(s, n);
    Normalize(s1, m);

    int k = 0;
    cin >> k;
    if (k < 0 || k > n) {
        cout << "Vi tri " << k << " khong thoa dieu kien." << endl;
    } else {
        ChenChuoiVaoViTri(s, n, s1, m, k);
        cout << s << endl;
    }

    delete[] s;
    s = nullptr;
    delete[] s1;
    s1 = nullptr;
    return 0;
}

void Normalize(char s[], int &n) {
    while (n > 0 && (s[n - 1] == '\n' || s[n - 1] == '\r')) {
        s[--n] = '\0';
    }
}

void ChenChuoiVaoViTri(char s[], int n, char s1[], int m, int k) {
    if (n + m >= MAX) return; // tránh ghi tràn mảng

    // Dich s sang m ky tu
    for (int i = n; i >= k; i--) {
        s[i + m] = s[i];
    }

    // Tu k chen m ky tu
    for (int j = 0; j < m; j++) {
        s[k + j] = s1[j];
    }
}
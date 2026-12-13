#include <iostream>
using namespace std;

/*
 &	AND	Chỉ bằng 1 khi cả hai đều là 1 (như phép nhân)	,1 & 0
 |	OR	Bằng 1 khi ít nhất một số là 1	,1 | 0
 ^	XOR	Khác nhau bằng 1, giống nhau bằng 0	, 1 ^ 0, 1 ^ 1
 ~	NOT	Đảo toàn bộ bit (0 → 1, 1 → 0)	~0
 */

int main(){
    int x=1, y=2;
    x&=2;
    y^=1;
    cout<<x<<y<<endl;
    cout<<0<<3;
    return 0;
}
/*
 * 
 * [share chung] Problem 6.01 - Kiểm tra dãy thỏa luật Benford (có template)
 
Nếu một dãy 10 số tồn tại 3 số có chữ số bắt đầu là chữ số 1 và 1 số bắt đầu bằng chữ số 4 thì có thể giả định rằng dãy số đó tuân thủ theo luật Benford. 
Hãy viết chương trình kiểm tra dãy số nhập vào có thỏa luật Benford không?
Dịch cabin: Trong 10 số, đếm số bắt đầu là chữ số 1 là tổng 3 số và chữ số bắt đầu là số 4 là 1, thì tuân theo luật Benford. 

Ví dụ minh họa cách chạy:Dãy nhập vào: 12, 45, 89, 102, 33, 7, 19, 56, 90, 21 (đủ 10 số).
Quá trình đếm: Các số bắt đầu bằng 1 gồm: 12, 102, 19.
Đếm được 3 số. Các số bắt đầu bằng 4 gồm: 45, Đếm được 1 số.
Kết luận: Thỏa mãn cả hai điều kiện (3 số đầu 1 và 1 số đầu 4). Tuân thủ luật Benford.

INPUT
Nhập 10 số nguyên dương bất kỳ có giá trị f (f < 99999).

OUTPUT
Nếu dãy số đó có đúng 3 con số bắt đầu bằng chữ số 1 và 1 con số bắt đầu bằng chữ số 4 thì xuất ra màn hình ra TRUE.

Ngược lại, xuất ra màn hình FALSE.

VÍ DỤ
Input Output
45087  FALSE
22650
59147
13072
25060
39642
29697
42234
20781
86586
---------------------
5390  TRUE
12777
42273
8565
98557
52699
10484
36897
73658
10399
 */

#include <iostream>
using namespace std;
#define MAX 100

void Nhapmang(int a[], int n){
    for(int i=0;i<n;i++){
        cout<<"Nhap: "; cin>>a[i];
    }
}

// void Xuatmang(int a[], int n){
//     for(int i=0;i<n;i++){
//         cout<<a[i];
//     }
// }
// 

int find_first_number(int number){
    number = abs(number);
    while(number>=10){
        number /= 10;
    }
    return number;
}

bool isBenford(int a[], int n){
    
    int count_1 = 0;
    int count_4 = 0;
    for(int i=0; i<n;i++){
        int first_number = find_first_number(a[i]);
        if (first_number == 1){
            count_1++;
        }
        else if(first_number == 4){
            count_4++;
        }
    }
    if ( (count_1==3) && (count_4==1) ) return true;
    return false;
}

int main()
{
	int a[MAX], n = 10;
	Nhapmang(a, n);
	// Xuatmang(a, n);
	
	if (isBenford(a, n) == true)
		cout << "TRUE" << endl;
	else
		cout << "FALSE" << endl;
	return 0;
}


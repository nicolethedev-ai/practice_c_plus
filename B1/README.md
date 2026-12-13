int a = 5<<2; // dịch trái << là 5 nhân với 2 mũ 2
int b = 5>>2; // dịch phải >> 5 chia cho 2 mũ 2 lấy phần nguyên


 &	AND	Chỉ bằng 1 khi cả hai đều là 1 (như phép nhân)	,1 & 0
 |	OR	Bằng 1 khi ít nhất một số là 1	,1 | 0
 ^	XOR	Khác nhau bằng 1, giống nhau bằng 0	, 1 ^ 0, 1 ^ 1
 ~	NOT	Đảo toàn bộ bit (0 → 1, 1 → 0)	~0


cout<<(5^2); // 5 = 0101, 2 = 0010, XOR=0111=4+2+1= 7
// 0000 = 0, 1111= 2^3 + 2^2 + 2^1 + 2^0 = 15
// 5 = 0101, 6 = 0110, 7 = 0111
 

    
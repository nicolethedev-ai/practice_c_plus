/*
    Woffy định đi xem Song Đế Chi Chiến. Tuy nhiên vì độ hot của phim nên vé rất dễ hết. Do đó Woffy cần chuẩn bị và tính toán từ trước những rạp nào có lượng vé đủ để cả đám có thể đi. Để làm được điều đó, trước tiên woffy cần tính toán số lượng ghế đang còn trống của các rạp cái đã.
    
    Một rạp chiếu phim có tổng cộng (n) hàng và (m) cột ghế. Để quản lý tình trạng chỗ ngồi, rạp sử dụng một bảng dữ liệu hai chiều, trong đó mỗi phần tử đại diện cho trạng thái của một ghế.
    
    Các trạng thái ghế được quy định như sau:
    
    0: Ghế trống.
    
    1: Ghế đã được đặt.
    
    2: Ghế đang bảo trì.
    
    Tuy nhiên, Woffy còn dẫn theo một đứa em khá nghịch ngợm, có sở thích đạp vào ghế của người ngồi phía trước. Để tránh xảy ra xung đột với những khán giả khác, Woffy quyết định sẽ ngồi ở phía trước, còn đứa em sẽ ngồi ngay phía sau để thỏa mãn sở thích của mình.
    
    Vì vậy, ngoài việc kiểm tra những ghế còn trống, Woffy cần tìm những vị trí có thể sắp xếp hai anh em ngồi cùng một cột, trên hai hàng ghế liên tiếp, sao cho cả hai ghế đều còn trống.
    
    Nhiệm vụ của bạn là viết chương trình giúp Woffy thống kê số lượng cặp ghế phù hợp để đặt vé.
    
    Input:
    
    Dòng đầu tiên chứa hai số nguyên dương n và m (m, n <= 1000), lần lượt là số hàng và số cột ghế trong rạp.
    
    n dòng tiếp theo, mỗi dòng chứa n số nguyên mô tả trạng thái của các ghế trong rạp.
    
    Output:
    
    In ra một số nguyên duy nhất là số lượng cặp ghế trống phù hợp.
 */

#include<iostream>
#define MAX 1000

using namespace std;

int main(){
    int m, n;
    int a[MAX][MAX];
    
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }

    int count = 0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==0 && a[i+1][j]==0) count++;
        }
    }

    cout<<count<<endl;
    
    return 0;
}
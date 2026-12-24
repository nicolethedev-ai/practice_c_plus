/*
    Woffy có một thói quen khá kỳ lạ khi nhắn tin với bạn bè. Để thể hiện cảm xúc của mình, Woffy thường kéo dài một số ký tự trong tin nhắn.
    Chẳng hạn, thay vì nhắn huhu, Woffy lại nhắn huuuuhuuuu. Thay vì nhắn ok, Woffy lại nhắn okkkkkkk.
    Dần dần, bạn bè của Woffy cảm thấy việc đọc những tin nhắn như vậy khá mất thời gian. Vì thế, họ quyết định xây dựng một chương trình giúp rút gọn tin nhắn của Woffy theo quy tắc sau.
    Nếu một ký tự xuất hiện nhiều lần liên tiếp, chỉ giữ lại một lần xuất hiện của ký tự đó.
    
    Hãy giúp bạn bè của Woffy thực hiện chương trình trên.
    
    Input
    Một dòng duy nhất chứa chuỗi s gồm các chữ cái tiếng Anh viết thường (1<=s<=1000).
    Output
    In ra chuỗi sau khi đã rút gọn theo quy tắc trên.
    
 */
#include<iostream>
#include<cstring>

#define MAX 1001
using namespace std;

int main(){
    char *s = new char[MAX];
    cin.getline(s, MAX);
    
    int n=strlen(s);
    for(int i=0;i<n;i++){
       if(s[i]!=s[i-1] || i==0) cout<<s[i]; 
    }

    delete[] s;
    s=nullptr;
    return 0;
}
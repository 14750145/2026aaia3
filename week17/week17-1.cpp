//week17-1.cpp 學習計畫 Basic 最後一題(有點難)
//LeetCode 13.Roman to Integer
//II:2 III:3 IV:4 V:5
class Solution {

public:
    int table(char c){//字母變數字
        if (c=='I') return 1;
        if (c=='V') return 5;
        if (c=='X') return 10;
        if (c=='L') return 50;
        if (c=='C') return 100;
        if (c=='D') return 500;
        if (c=='M') return 1000;
        return 0; //為了讓程式一定會return 值
    }//可用陣列vs.for迴圈, 或用hash nap也行
    int romanToInt(string s){
        int ans=0, prev=0;
        for (char c:s){
            //倒裝:竟然「先小後大」要先把前面的小收回再扣小
            //ans+=table(c));//還沒有處理「倒裝」
            int now=table(c);
            if (prev<now) ans-=prev*2;
            ans+=now;
            prev=now;
        }
        return ans;
    }
};

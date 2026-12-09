class Solution {
public:
    bool canAliceWin(int n) {
        int a=10;
        while(n>=a)
            n-=a--;
        return a&1;
    }
};
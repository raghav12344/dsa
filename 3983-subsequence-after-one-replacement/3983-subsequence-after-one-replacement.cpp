class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a=0;
        int b=0;
        for(auto c:t)
        {
            if(c==s[a])
                a++;
            a=max(a,b+1);
            if(c==s[b])
                b++;
            if(a==s.size())
                return true;
        }
        return false;
    }
};
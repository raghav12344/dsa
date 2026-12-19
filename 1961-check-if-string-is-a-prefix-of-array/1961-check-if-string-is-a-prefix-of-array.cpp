class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int rl=s.size();
        int l=0;
        int idx=-1;
        string tmp="";
        for(int i=0;i<words.size();i++)
        {
            if(l>=rl)
                break;
            l+=words[i].size();
            idx=i;
        }
        
        for(int i=0;i<=idx;i++)
        {
            tmp+=words[i];
        }
        if(tmp==s)
            return true;
        else 
            return false;
    }
};
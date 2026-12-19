class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int rl=s.size();
        int l=0;
        string tmp="";
        for(int i=0;i<words.size();i++)
        {
            if(l>=rl)
                break;
            l+=words[i].size();
            tmp+=words[i];
        }
        
        if(tmp==s)
            return true;
        else 
            return false;
    }
};
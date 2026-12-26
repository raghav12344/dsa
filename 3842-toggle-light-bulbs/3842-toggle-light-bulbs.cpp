class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;
        for(auto v:bulbs)
        {
            if(st.find(v)==st.end())
                st.insert(v);
            else
                st.erase(v);
        }
        vector<int> res;
        for(auto v:st)
            res.push_back(v);
        return res;
    }
};
class Solution {
public:
    int maxLength(vector<int>& nums) {
        int res=2;
        int prod=1;
        int s=0,e=0;
        while(e<nums.size())
        {
            while(gcd(prod,nums[e])>1)
            {
                prod/=nums[s];
                s++;
            }
            prod*=nums[e];
            res=max(res,e-s+1);
            e++;
        }
        return res;
    }
};
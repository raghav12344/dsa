class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long f_sum=0;
        long long l_sum=accumulate(nums.begin(),nums.end(),0LL);
        long long res=LLONG_MAX;
        int ans=-1;
        int n=nums.size();
        for(int i=0;i<nums.size();i++)
        {
            f_sum+=nums[i];
            l_sum-=nums[i];
            long long diff=abs((f_sum/(i+1))-(i==n-1?0:l_sum/(n-i-1)));
            if(diff<res)
            {
                res=diff;
                ans=i;
            }
        }
        return ans;

    }
};
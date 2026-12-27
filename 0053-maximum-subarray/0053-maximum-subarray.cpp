class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        vector<int> sum(n);
        sum[0]=nums[0];
        int mx=nums[0];
        for(int i=1;i<n;i++)
        { sum[i]=max(nums[i]+sum[i-1],nums[i]);
          mx=max(mx,sum[i]);
        }
        return mx;
        
    }
};
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> sum(n);
        sum[0]=nums[0];
        long long ans=LLONG_MAX;
        for(int i=1;i<n;i++)
        {
            sum[i]=nums[i]+sum[i-1];
        }
        long long total=sum[n-1];
        int min_idx=-1;
        for(int i=0;i<n-1;i++)
        {   
            long long avg1=floor(sum[i]/(i+1));
            long long avg2=floor((total-sum[i])/(n-1-i));
            long long avg=abs(avg1-avg2);
            if(avg<ans)
             {ans=avg;
              min_idx=i;
             }

        }
        long long avg=total/n;
        if(avg<ans)
         return n-1;
        return min_idx;
    }
};
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
       long long ans=0;
       int n=nums.size();
       vector<int> greatest_rt(n);
       vector<int> smallest_rt(n);
       vector<int> smallest_lt(n);  //stores the first smaller element on left
       vector<int> greatest_lt(n);  //stores first greater elemnt on left
       
       smallest_lt[0]=-1;
       greatest_rt[n-1]=n;
       greatest_lt[0]=-1;
       smallest_rt[n-1]=n;
      
      stack<int> st;
      stack<int> st2;
      st2.push(0);
      st.push(0);
      for(int i=1;i<n;i++) //first smaller on left
      {
        while(!st.empty() && nums[i]>nums[st.top()])
         st.pop();
        if(st.empty())
         smallest_lt[i]=-1;
        else
         smallest_lt[i]=st.top();
        
        while(!st2.empty() && nums[i]<nums[st2.top()])
         st2.pop();
        if(st2.empty())
         greatest_lt[i]=-1;
        else
         greatest_lt[i]=st2.top();
        
        st2.push(i);
        st.push(i);
      }

     stack<int> St;
     stack<int> St2;
      St.push(n-1);
      St2.push(n-1);
      for(int i=n-2;i>=0;i--)
      {
        while(!St.empty() && nums[i]>=nums[St.top()])
         St.pop();
        if(St.empty())
         smallest_rt[i]=n;
        else
         smallest_rt[i]=St.top();

        while(!St2.empty() && nums[i]<=nums[St2.top()])
         St2.pop();
        if(St2.empty())
         greatest_rt[i]=n;
        else
         greatest_rt[i]=St2.top();
         
        St2.push(i);
        St.push(i);
      }

      long long smaller=0;
      long long greater=0;
     for(int i=0;i<n;i++)
{
    long long cnt =     1LL*(i-smallest_lt[i])*(smallest_rt[i]-i);
    smaller += cnt*nums[i];

    cnt = (i-greatest_lt[i])*(greatest_rt[i]-i);
    greater += cnt*nums[i];
}

      ans=abs(greater-smaller);
      return ans;
       

    }
};
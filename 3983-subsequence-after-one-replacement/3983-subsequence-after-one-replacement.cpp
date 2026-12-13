class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=t.length();
        int m=s.length();

        if(m>n) return false;
        if(s==t) return true;
        vector<int> pref(n,-1);
        vector<int> suff(n,-1);

        int j=0;
        for(int i=0;i<n &&  j<m;i++)
        {
            if(s[j]==t[i])
            {
                pref[j]=i;
                j++;
            }
        }

        if(j==m) return true;
        
        j=m-1;
        for(int i=n-1;i>=0 && j>=0;i--)
        {
            if(s[j]==t[i])
            {
                suff[j]=i;
                j--;
            }
        }
        
    
        for(int i=0;i<m;i++)
        {
            bool left = (i == 0 || pref[i-1] != -1);
            bool right = (i == m-1 || suff[i+1] != -1);

            if(left && right) 
            {
                int l = (i == 0 ? -1 : pref[i-1]);
                int r = (i == m-1 ? n : suff[i+1]);

                if(r - l > 1)
                {
                    return true;
                }
            }
        }
        return false;
        }
    
};
bool check(string &s,int i,int n,int m,string&sub,unordered_map<char,set<char>>&mp)
{  
    int idx=0;
   for(int k=i;k<i+m;k++)
   {
     if(s[k]!=sub[idx])
      {
        if(mp[sub[idx]].find(s[k])==mp[sub[idx]].end())
         return false;
      }
     idx++;
   }
   return true;
}

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.length();
        int m=sub.length();
        set<char> possible_chars(s.begin(),s.end());
        unordered_map<char,set<char>>mp;
        for(int i=0;i<mappings.size();i++)
        {
            char old=mappings[i][0];
            char new_ch=mappings[i][1];
            if(possible_chars.find(new_ch)==possible_chars.end())
             continue;

            mp[old].insert(new_ch);
        }

        for(int i=0;i<=n-m;i++)
        {
            if(s.substr(i,m)==sub)
             return true;
            if(check(s,i,n,m,sub,mp))
             return true;
        }
        return false;

    }
};
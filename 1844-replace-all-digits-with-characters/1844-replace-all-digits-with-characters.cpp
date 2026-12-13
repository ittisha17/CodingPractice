class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.length();i+=2)
        {   
            int dig=s[i]-'0';
            s[i]=s[i-1]+dig;
        }
        return s;
    }
};
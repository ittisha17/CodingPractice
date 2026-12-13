class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int a = 0, b = 0;

        for (char c : t) {
            if (b < m && s[b] == c) b++;       // replacement already used
            b = max(b, a + 1);                 // replace s[a] with c (uses old a)
            if (a < m && s[a] == c) a++;       // no replacement

            if (b >= m) return true;
        }
        return m == 0;
    }
};
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) return false;
        if (n == 0) return true;

        int exact = 0;
        int with_sub = 0;

        for (char c : t) {
            int extend = with_sub + (c == s[with_sub] ? 1 : 0);
            with_sub = max(exact + 1, extend);
            if (c == s[exact]) {
                exact++;
            }
            if (with_sub == n) return true;
        }
        return false;
    }
};
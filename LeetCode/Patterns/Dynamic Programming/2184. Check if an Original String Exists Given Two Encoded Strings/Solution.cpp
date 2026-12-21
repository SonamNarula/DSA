class Solution {
public:
    bool dfs(int i, int j, int d, string& s1, string& s2, vector<vector<vector<int>>>& dp) {
        if (i==s1.size()&&j==s2.size()) return d==0;
        int& re=dp[i][j][d+1000];
        if (re!=-1) return re;
        if (d<=0) {
            int x=0;
            for (int k = i; k<s1.size()&&isdigit(s1[k]); k++) {
                x=x*10+(s1[k]-'0');
                if (dfs(k+1, j, d+x, s1, s2, dp)) return re=1;
            }
        }
        if (d>=0) {
            int x=0;
            for (int k = j; k<s2.size()&&isdigit(s2[k]); k++) {
                x=x*10+(s2[k]-'0');
                if (dfs(i, k+1, d-x, s1, s2, dp)) return re=1;
            }
        }
        if (d>0&&j<s2.size()&&!isdigit(s2[j])) {
            if (dfs(i, j+1, d-1, s1, s2, dp)) return re=1;
        }
        if (d<0&&i<s1.size()&&!isdigit(s1[i])) {
            if (dfs(i+1, j, d+1, s1, s2, dp)) return re=1;
        }
        if (d==0&&i<s1.size()&&j<s2.size()&&!isdigit(s1[i])&&s1[i]==s2[j]) {
            if (dfs(i+1, j+1, 0, s1, s2, dp)) return re=1;
        }
        return re=0;
    }
    bool possiblyEquals(string s1, string s2) {
        vector<vector<vector<int>>> dp(s1.size()+1, vector<vector<int>>(s2.size()+1, vector<int>(2001, -1)));
        return dfs(0, 0, 0, s1, s2, dp);
    }
};
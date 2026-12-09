class Solution {
public:
    bool function(string t, string sub, unordered_map<char,unordered_set<char>>& dict1) {
        for (int i = 0; i < t.size(); i++){
            if (t[i] != sub[i] && !dict1[sub[i]].contains(t[i])){
                return false;
            }
        }

        return true;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();

        unordered_map<char,unordered_set<char>> dict1;

        for (int i = 0; i < mappings.size(); i++){
            dict1[mappings[i][0]].insert(mappings[i][1]);
        }

        for (int i = 0; i < n-m+1; i++){
            if (function(s.substr(i,m),sub,dict1)){
                return true;
            }
        }

        return false;
    }
};
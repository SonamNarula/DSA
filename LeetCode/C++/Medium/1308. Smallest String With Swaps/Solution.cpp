class Solution {
public:
    vector<int> uf;
    int g(int i){
        if (uf[i] == -1) return i;
        return uf[i] = g(uf[i]);
    }

    void merge(int i, int y){
        int gi = g(i);
        int gy = g(y);
        if (gi != gy) uf[gi] = gy;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        // intialize uf
        uf.resize(s.size(), -1);
        // use union find with path compression to merge each group
        for (auto& v : pairs){
            int a = v[0], b = v[1];
            merge(a, b);
        }

        // for each group concatenate its characters
        vector<string> gs(s.size());
        for (int i = 0; i < s.size(); ++i){
            int gi = g(i);
            gs[gi] += s[i];
        }
        // for each group sort its characters
        for (auto& ggs : gs){
            sort(ggs.begin(), ggs.end());
        }
        // track the farthest index reached for each group
        vector<int> fi(s.size());
        string ans;
        // construct ans
        for (int i = 0; i < s.size(); ++i){
            int gi = g(i);
            int cgi = fi[gi];
            ans += gs[gi][cgi];
            ++fi[gi];
        }
        return ans;
    }
};
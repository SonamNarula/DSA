class DisjointSet {
    
public:
    vector<int> rank, parent;
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1, 0);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }
 
    int findPar(int node) {
        if (parent[node] == node)
            return node;
        return parent[node] = findPar(parent[node]); // path compression
    }
 
    void unionByRank(int u, int v) {
        int par_u = findPar(u);
        int par_v = findPar(v);
        if (par_u == par_v) return;
 
        if (rank[par_u] > rank[par_v]) {
            parent[par_v] = par_u;
        } else if (rank[par_v] > rank[par_u]) {
            parent[par_u] = par_v;
        } else {
            parent[par_u] = par_v;
            rank[par_v]++;
        }
    }
};

class Solution {
public:
    bool checkRes(int u,int v,DisjointSet ds,vector<vector<int>>& restrictions){
        ds.unionByRank(u,v);
        for(auto res:restrictions){
            int u1=res[0];
            int v1=res[1];
            if(ds.findPar(u1)==ds.findPar(v1)) return true;
        }
        return false;
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet ds(n);
        vector<bool>ans;
        for(auto req:requests){
            int u=req[0];
            int v=req[1];
            if(checkRes(u,v,ds,restrictions)) ans.push_back(false);
            else{
                ds.unionByRank(u,v);
                ans.push_back(true);
            }
        }
        return ans;
    }
};
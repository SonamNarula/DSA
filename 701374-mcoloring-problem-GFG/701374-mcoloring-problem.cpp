class Solution {
public:
    bool isSafe(int node, int c, vector<int>& color,
                vector<vector<int>>& adj) {

        for (int neighbour : adj[node]) {
            if (color[neighbour] == c)
                return false;
        }

        return true;
    }


    bool solve(int node, int m, vector<int>& color,
               vector<vector<int>>& adj) {
        if (node == adj.size())
            return true;
        for (int c = 1; c <= m; c++) {
            if (isSafe(node, c, color, adj)) {
                color[node] = c;
                if (solve(node + 1, m, color, adj))
                    return true;
                color[node] = 0;
            }
        }
        return false;
    }

    bool graphColoring(vector<vector<int>>& adj, int m) {
        int n = adj.size();
        vector<int> color(n, 0);
        return solve(0, m, color, adj);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
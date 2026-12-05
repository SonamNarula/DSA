
class Solution {
  public:

    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& visited, stack<int>& st) {

        visited[node] = true;

        for (auto neighbour : adj[node]) {
            if (!visited[neighbour]) {
                dfs(neighbour, adj, visited, st);
            }
        }

        st.push(node);
    }

    void dfsReverse(int node, vector<vector<int>>& transpose,
                    vector<bool>& visited) {

        visited[node] = true;

        for (auto neighbour : transpose[node]) {
            if (!visited[neighbour]) {
                dfsReverse(neighbour, transpose, visited);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<bool> visited(V, false);
        stack<int> st;

        // Step 1: First DFS
        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                dfs(i, adj, visited, st);
            }
        }

        // Step 2: Transpose graph
        vector<vector<int>> transpose(V);

        for (int i = 0; i < V; i++) {
            for (auto neighbour : adj[i]) {
                transpose[neighbour].push_back(i);
            }
        }

        // Step 3: Reset visited
        fill(visited.begin(), visited.end(), false);

        int scc = 0;

        // Step 4: DFS on transpose
        while (!st.empty()) {

            int node = st.top();
            st.pop();

            if (!visited[node]) {
                dfsReverse(node, transpose, visited);
                scc++;
            }
        }

        return scc;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
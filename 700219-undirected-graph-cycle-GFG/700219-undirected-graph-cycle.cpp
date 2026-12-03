class Solution {
public:
    bool isCycle(vector<vector<int>>& adj) {

        int n = adj.size();
        vector<bool> visited(n, false);

        // Traverse all connected components
        for (int i = 0; i < n; i++) {

            if (visited[i]) continue;

            // Queue stores {node, parent}
            queue<pair<int, int>> q;

            q.push({i, -1});
            visited[i] = true;

            while (!q.empty()) {

                int node = q.front().first;
                int parent = q.front().second;

                q.pop();

                // Traverse all adjacent nodes
                for (int neighbour : adj[node]) {

                    // If neighbour is not visited
                    if (!visited[neighbour]) {

                        visited[neighbour] = true;
                        q.push({neighbour, node});
                    }

                    // Already visited and not parent
                    else if (neighbour != parent) {
                        return true;
                    }
                }
            }
        }

        // No cycle found
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
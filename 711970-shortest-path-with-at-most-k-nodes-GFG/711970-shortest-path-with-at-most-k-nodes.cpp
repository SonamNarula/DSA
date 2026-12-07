
class Solution {
public:
    int findCheapestCost(int V, vector<vector<int>>& edges,
                         int src, int dst, int k) {

        vector<int> dist(V, INT_MAX);
        dist[src] = 0;

        for (int i = 0; i <= k; i++) {

            vector<int> temp = dist;

            for (auto &edge : edges) {

                int u = edge[0];
                int v = edge[1];
                int w = edge[2];

                if (dist[u] != INT_MAX) {
                    temp[v] = min(temp[v], dist[u] + w);
                }
            }

            dist = temp;
        }

        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
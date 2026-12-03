class Solution {
public:
    bool isBipartite(vector<vector<int>>& adj) {

        int n = adj.size();

        // -1 means node is not coloured yet
        vector<int> color(n, -1);

        // Handle all connected components
        for (int i = 0; i < n; i++) {

            // Skip already coloured nodes
            if (color[i] != -1)
                continue;

            queue<int> q;

            // Assign starting node colour 0
            color[i] = 0;
            q.push(i);

            while (!q.empty()) {

                int node = q.front();
                q.pop();

                // Traverse all neighbours
                for (int neighbour : adj[node]) {

                    // If neighbour is uncoloured
                    if (color[neighbour] == -1) {

                        // Assign opposite colour
                        color[neighbour] = 1 - color[node];

                        q.push(neighbour);
                    }

                    // If adjacent nodes have same colour
                    else if (color[neighbour] == color[node]) {
                        return false;
                    }
                }
            }
        }

        // All adjacent nodes have different colours
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
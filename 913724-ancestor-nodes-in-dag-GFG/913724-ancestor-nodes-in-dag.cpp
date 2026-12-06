class Solution {
private:
    void collectAncestors(int current, const vector<vector<int>>& parentGraph, vector<bool>& visited, vector<int>& ancestors) {
        for (int parent : parentGraph[current]) {
            if (!visited[parent]) {
                visited[parent] = true;
                ancestors.push_back(parent);
                collectAncestors(parent, parentGraph, visited, ancestors);
            }
        }
    }

public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        int V = adj.size();
        vector<vector<int>> parentGraph(V);

        for (int u = 0; u < V; ++u) {
            for (int v : adj[u]) {
                parentGraph[v].push_back(u);
            }
        }

        vector<vector<int>> result(V);
        for (int i = 0; i < V; ++i) {
            vector<bool> visited(V, false);
            vector<int> currentAncestors;

            collectAncestors(i, parentGraph, visited, currentAncestors);

            sort(currentAncestors.begin(), currentAncestors.end());
            result[i] = currentAncestors;
        }

        return result;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
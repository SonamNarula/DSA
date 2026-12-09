
class Solution {
public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int V = adj.size();

        const long long INF = 1e18;

        struct Edge {
            int u, v, w;
        };

        vector<Edge> edges;

        
        for (int u = 0; u < V; u++) {
            for (auto &e : adj[u]) {
                int v = e[0];
                int w = e[1];

                if (u < v) {
                    edges.push_back({u, v, w});
                }
            }
        }

        
        vector<vector<tuple<int, int, int>>> graph(V);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i].u;
            int v = edges[i].v;
            int w = edges[i].w;

            graph[u].push_back({v, w, i});
            graph[v].push_back({u, w, i});
        }

        long long ans = INF;

        
        for (int i = 0; i < edges.size(); i++) {
            int src = edges[i].u;
            int dest = edges[i].v;
            int weight = edges[i].w;

            vector<long long> dist(V, INF);

            priority_queue<
                pair<long long, int>,
                vector<pair<long long, int>>,
                greater<pair<long long, int>>
            > pq;

            dist[src] = 0;
            pq.push({0, src});

            while (!pq.empty()) {
                auto [d, node] = pq.top();
                pq.pop();

                if (d > dist[node]) continue;

                for (auto &[adjNode, wt, id] : graph[node]) {

                    if (id == i) continue;

                    if (d + wt < dist[adjNode]) {
                        dist[adjNode] = d + wt;
                        pq.push({dist[adjNode], adjNode});
                    }
                }
            }

            if (dist[dest] != INF) {
                ans = min(ans, dist[dest] + weight);
            }
        }

        return (ans == INF) ? -1 : (int)ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
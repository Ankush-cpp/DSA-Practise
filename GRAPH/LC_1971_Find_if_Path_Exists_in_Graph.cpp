#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool dfs(int node, int destination,
             vector<vector<int>>& adj,
             vector<bool>& visited) {
        
        if (node == destination) {
            return true;
        }

        visited[node] = true;

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                if (dfs(neighbor, destination, adj, visited)) {
                    return true;
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges,
                   int source, int destination) {
        
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);

        // Build undirected graph
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return dfs(source, destination, adj, visited);
    }
};

int main() {
    int n = 3;
    vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 0}};
    int source = 0;
    int destination = 2;

    Solution sol;
    cout << boolalpha << sol.validPath(n, edges, source, destination);

    return 0;
}
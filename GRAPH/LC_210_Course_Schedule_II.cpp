#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool dfs(int node, vector<vector<int>>& adj,
             vector<int>& visited, vector<int>& ans) {

        visited[node] = 1;

        for (int neighbour : adj[node]) {

            if (visited[neighbour] == 1) {
                return false;
            }

            if (visited[neighbour] == 0) {
                if (!dfs(neighbour, adj, visited, ans)) {
                    return false;
                }
            }
        }

        visited[node] = 2;
        ans.push_back(node);

        return true;
    }

    vector<int> findOrder(int numCourses,
                          vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);

        for (auto& p : prerequisites) {
            adj[p[1]].push_back(p[0]);
        }

        vector<int> visited(numCourses, 0);
        vector<int> ans;

        for (int i = 0; i < numCourses; i++) {

            if (visited[i] == 0) {
                if (!dfs(i, adj, visited, ans)) {
                    return {};
                }
            }
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

int main() {
    Solution sol;

    int numCourses = 4;

    vector<vector<int>> prerequisites = {
        {1, 0},
        {2, 0},
        {3, 1},
        {3, 2}
    };

    vector<int> ans = sol.findOrder(numCourses, prerequisites);

    for (int course : ans) {
        cout << course << " ";
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void dfs(int r, int c, vector<vector<int>>& image,
             int oldColor, int newColor) {

        int m = image.size();
        int n = image[0].size();

        if (r < 0 || c < 0 || r >= m || c >= n ||
            image[r][c] != oldColor) {
            return;
        }

        image[r][c] = newColor;

        dfs(r + 1, c, image, oldColor, newColor);
        dfs(r - 1, c, image, oldColor, newColor);
        dfs(r, c + 1, image, oldColor, newColor);
        dfs(r, c - 1, image, oldColor, newColor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

        int oldColor = image[sr][sc];
        if (oldColor == color) return image;
        dfs(sr, sc, image, oldColor, color);
        return image;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };

    int sr = 1, sc = 1, color = 2;
    vector<vector<int>> ans = sol.floodFill(image, sr, sc, color);
    for (auto& row : ans) {
        for (int x : row) cout << x << " ";
        cout << endl;
    }

    return 0;
}
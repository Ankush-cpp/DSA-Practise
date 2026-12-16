#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int findBottomLeftValue(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        TreeNode* cur = nullptr;

        while (!q.empty()) {
            cur = q.front();
            q.pop();

            if (cur->right) q.push(cur->right);
            if (cur->left) q.push(cur->left);
        }

        return cur->val;
    }
};

int main() {
    TreeNode* root = new TreeNode(2);
    root->left = new TreeNode(1);
    root->right = new TreeNode(3);

    Solution sol;

    cout << sol.findBottomLeftValue(root) << endl;

    return 0;
}
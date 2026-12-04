/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* root, string s, int& ans) {
        if (root == nullptr)
            return;
        s += to_string(root->val);
        if (root->left == nullptr && root->right == nullptr) {
            int num = stoi(s);
            ans += num;
            return;
        }
        solve(root->left, s, ans);
        solve(root->right, s, ans);
    }

    int sumNumbers(TreeNode* root) {
        string s = "";
        int ans = 0;
        solve(root, s, ans);
        return ans;
    }
};
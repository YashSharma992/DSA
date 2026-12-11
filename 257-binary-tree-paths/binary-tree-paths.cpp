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
    void path(vector<string>& ans, TreeNode* root, string s) {
        if (!root)
            return;

        s += to_string(root->val);

        // Leaf node
        if (!root->left && !root->right) {
            ans.push_back(s);
            return;
        }

        s += "->";

        path(ans, root->left, s);
        path(ans, root->right, s);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        path(ans, root, "");
        return ans;
    }
};
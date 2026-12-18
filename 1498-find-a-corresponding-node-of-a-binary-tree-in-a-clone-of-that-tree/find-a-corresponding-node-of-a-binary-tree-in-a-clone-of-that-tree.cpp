/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        if(!original ||!cloned ||!target)
        return NULL;

        if(original==target)
        return cloned;

        TreeNode*ls=getTargetCopy(original->left,cloned->left,target);
        TreeNode*rs=getTargetCopy(original->right,cloned->right,target);

        if(!ls&&!rs)
        return NULL;
        else if(ls)
        return ls;
        else
        return rs;
    }
};
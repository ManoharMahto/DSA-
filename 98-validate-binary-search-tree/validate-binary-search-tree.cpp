/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool helper(TreeNode* root, long long minm, long long maxm){
            if(root == NULL) return true;
            if(root -> val >= maxm || root -> val <= minm) return false;
            bool lh = helper(root -> left, minm, root -> val);
            bool rh = helper(root -> right, root -> val, maxm);
            return lh && rh;
        }
    bool isValidBST(TreeNode* root) {
       return helper(root, LLONG_MIN, LLONG_MAX);
    }
};
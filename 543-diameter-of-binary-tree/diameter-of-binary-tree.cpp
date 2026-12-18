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
    int helper(TreeNode* root , int &maxm){
        if(root == NULL) return 0;
        int lh = helper(root -> left,maxm);
        int rh = helper(root -> right,maxm);
        maxm = max(maxm,(lh + rh));
        return 1+ max(lh , rh);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int maxm = 0;
        helper(root, maxm);
        return maxm;
    }
};
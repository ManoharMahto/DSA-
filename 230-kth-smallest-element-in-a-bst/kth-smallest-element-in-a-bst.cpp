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
    void helper(TreeNode* root, int &count ,int &k, int &val){
        if(root == NULL) return ;
        helper(root -> left,count,k,val);
        count++;
        if(count == k){
            val = root -> val;
            return;
        }
        helper(root -> right,count,k,val);
    }
    int kthSmallest(TreeNode* root, int k) {
        if(root == NULL) return -1;
        int count = 0;
        int val = -1;
        helper(root,count,k,val);
        return val;
    }
};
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
    bool helper(TreeNode* lt, TreeNode* rt){
        if(lt ==NULL || rt == NULL) return lt == rt;

        if(lt -> val != rt -> val) return false;

        return (helper(lt -> left ,rt -> right) && helper(lt ->right , rt -> left));
    }
    bool isSymmetric(TreeNode* root) {
        return (root == NULL || helper(root -> left , root -> right));

    }
};
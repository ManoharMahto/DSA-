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
    void markParent(TreeNode* root,unordered_map<TreeNode*,TreeNode*>& parent_track){
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* temp = q.front();
            q.pop();
            if(temp -> left){
                parent_track[temp -> left] = temp;
                q.push(temp -> left);
            }
            if(temp -> right){
                parent_track[temp -> right] = temp;
                q.push(temp -> right);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> ans;
        if(root == NULL)return ans;

        unordered_map<TreeNode*,TreeNode*> parent_track;
        markParent(root , parent_track);

        unordered_map<TreeNode*,bool> visited;
        queue<TreeNode*> q;
        q.push(target);
        visited[target] = true;
        int curr_level = 0;

        while(!q.empty()){
            int size = q.size();
            if(curr_level++ == k) break;
            for(int i = 0;i < size; i++){
                TreeNode* current = q.front();
                q.pop();
                if(current -> left && !visited[current -> left]){
                    q.push(current -> left);
                    visited[current -> left] = true;
                }
                if(current -> right && !visited[current -> right]){
                    q.push(current -> right);
                    visited[current -> right] = true;
                }
                if(parent_track[current] && !visited[parent_track[current]]){
                    q.push(parent_track[current]);
                    visited[parent_track[current]] = true;
                }
            }
        }
        while(!q.empty()){
            TreeNode* temp = q.front();
            q.pop();
            ans.push_back(temp -> val);
        }
        return ans;
    }
};
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    void helper(Node*root,int level,map<int,Node*>& mpp){
        if(root == NULL) return ;
        if(mpp.find(level) != mpp.end()){
            root -> next = mpp[level];
        }
        mpp[level] = root;
        helper(root -> right,level + 1, mpp);
        helper(root -> left,level + 1, mpp);
        return;
    }
    Node* connect(Node* root) {
        map<int,Node*> mpp;
        helper(root, 0, mpp);
        return root;
    }
};
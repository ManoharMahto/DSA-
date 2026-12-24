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
     void helper(Node*root,int level,vector<Node*>& lastNode){
        if(root == NULL) return ;
        if(lastNode.size()>level){
            root -> next = lastNode[level];
            lastNode[level] = root;
        }
        else lastNode.push_back(root);
        
        helper(root -> right,level + 1, lastNode);
        helper(root -> left,level + 1, lastNode);
        return;
    }
    Node* connect(Node* root) {
        vector<Node*> lastNode;
        helper(root, 0, lastNode);
        return root;
    }
};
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

class BSTIterator {
public:
    stack<TreeNode*>s;
    BSTIterator(TreeNode* root) {
        // s.push(root);
        // while(root -> left != NULL){
        //     s.push(root -> left);
        //     root = root -> left;
        // }
        pushleft(root);

    }
    
    void pushleft(TreeNode* root){
        while(root != NULL){
            s.push(root);
            root = root -> left;
        }
    }
    int next() {
        TreeNode* node = s.top();
        s.pop();
        if(node -> right != NULL){
            pushleft(node -> right);
        }
        return node -> val;
    }
    
    bool hasNext() {
        if(!s.empty()) return true;
        else return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */
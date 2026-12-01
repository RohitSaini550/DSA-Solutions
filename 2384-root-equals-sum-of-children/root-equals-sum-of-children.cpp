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
    bool sum(TreeNode* Lnode , TreeNode* Rnode, TreeNode* root){
        if(Lnode == NULL && Rnode == NULL) return true;

        if(Lnode == NULL && Rnode != NULL){
            if(Rnode -> val == root -> val) return true;
            else return false;
        }
        else if(Lnode != NULL && Rnode == NULL){
            if(Lnode -> val == root -> val) return true;
            else return false;
        }

        if(Lnode -> val + Rnode -> val == root -> val) return true;
        else return false;

       return sum(Lnode -> left , Lnode -> right , Lnode) && sum(Rnode -> left , Rnode -> right , Rnode);
    }
    bool checkTree(TreeNode* root) {
        if(root == NULL) return true;
        return sum(root -> left , root -> right , root);

    }
};
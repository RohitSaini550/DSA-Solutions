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
    
    int height(TreeNode* root){
        if(root == NULL ) return 0;

        int LeftHeight = height(root -> left);
        int RightHeight = height(root -> right);

        return 1 + max(LeftHeight , RightHeight);
    }
    bool isBalanced(TreeNode* root) {
        if(root == NULL) return true;
       
            int LH = height(root -> left);
            int RH = height(root -> right);
            
            if(abs(LH - RH) > 1) return false;

            bool l=  isBalanced( root -> left);
            bool r = isBalanced( root -> right);
        if(!l || !r) return false;
        return true;
    }
};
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
    TreeNode* findLCA(TreeNode* root , TreeNode* p , TreeNode* q){
        if(root == NULL || root == p || root == q) return root;
        // if(root -> left == NULL && root -> right == NULL) return NULL;
        

            TreeNode * left = findLCA(root -> left , p, q);
            TreeNode* right = findLCA(root -> right , p , q);
            if(left == NULL) return right;
            else if(right == NULL) return left;
            else return root;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == nullptr || root == p || root == q) return root;
        
        TreeNode* node = findLCA(root , p , q);
        return node;
    }
};
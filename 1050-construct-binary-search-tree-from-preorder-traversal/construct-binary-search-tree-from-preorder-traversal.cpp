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
    TreeNode* insert(TreeNode* root , int value){
        if(root == NULL) return new TreeNode(value);

        if(root -> val > value){
            root -> left = insert(root -> left ,  value);
        }
        if(root -> val < value){
            root -> right = insert(root -> right ,  value);
        }
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int n = preorder.size();
        if(n == 0) return NULL;

        TreeNode* root = NULL; 
        for(int i = 0; i < n; i++){
            root = insert(root , preorder[i]);
        } 
        return root;
    }
};
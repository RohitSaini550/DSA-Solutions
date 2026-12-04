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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* node = root;
        if(node == NULL) return new TreeNode(val);

        if(node -> val > val){
            root -> left = insertIntoBST(node -> left , val);
        }
        if(node -> val < val){
            root -> right = insertIntoBST(node -> right , val);
        }

        return root;
    }
};
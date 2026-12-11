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
    void preorder(TreeNode* root  , vector<TreeNode*>& v){
        if(root == NULL) return;
        v.push_back(root);
        preorder(root -> left , v);
        preorder(root -> right , v);
    }
    void flatten(TreeNode* root) {
        if(root == NULL) return ;
        vector<TreeNode*> v;
        preorder(root , v);
        
        root = v[0];
        TreeNode* temp = root;
        int i = 1;
        while(i < v.size()){
            TreeNode* node = v[i];
            temp -> left = NULL;
            temp -> right = node;
            temp = node;
            i++;
        }

    }
};
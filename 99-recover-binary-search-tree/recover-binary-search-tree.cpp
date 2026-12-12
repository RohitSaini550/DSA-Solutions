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
    void inorderTraversal(TreeNode* root , vector<int> &v){
        if(root == NULL) return;

        inorderTraversal(root -> left , v);
        v.push_back(root -> val);
        inorderTraversal(root -> right , v);
    }
    void recover(TreeNode* &root , vector<int>&v , int &i){
        if(root == NULL) return;

        recover(root -> left , v , i);
        if(v[i] != root -> val) root -> val = v[i];
        i++;
        recover(root -> right , v , i);
    }
    void recoverTree(TreeNode* root) {
        
        vector<int> inorder;
        inorderTraversal(root , inorder);
        sort(inorder.begin() , inorder.end());
        int i = 0;
        recover(root, inorder , i);
    }
};
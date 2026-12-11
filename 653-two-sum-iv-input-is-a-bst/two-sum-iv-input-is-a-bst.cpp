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
    void Inorder(TreeNode* root, vector<int> &v){
        if(root == NULL) return;
        if(root -> left != NULL) Inorder(root -> left , v);
        v.push_back(root -> val);
        if(root -> right != NULL) Inorder(root -> right , v);
    }
    bool findTarget(TreeNode* root, int k) {
        if(root == NULL) return false;
        vector<int>v;
        Inorder(root , v);

        int i = 0;
        int j = v.size() - 1;
        // bool found = false;
        while(i < j){
            if(v[i] + v[j] == k){
                return true;
            }
            else if(v[i] + v[j] < k){
                i++;
            }
            else j--;
        }
        return false;
    }
};
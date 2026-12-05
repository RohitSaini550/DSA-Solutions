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
    void setVector(TreeNode* root , vector<int>&v){
        if(root -> left == NULL && root -> right == NULL){
            return ;
        } 
        if(root -> left != NULL){
            v.push_back(root -> left -> val);
            setVector(root -> left , v);
        }
        if(root -> right != NULL){
            v.push_back(root -> right -> val);
            setVector(root -> right , v);
        }    
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int>v;
        v.push_back(root -> val);
        setVector(root , v); 

        sort(v.begin() , v.end());
        // for(auto it:v){
        //     cout<<it<<" ";
        // }
        return v[k-1];
    }
};
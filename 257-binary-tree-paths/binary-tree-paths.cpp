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
    void RootToLeaf(TreeNode* root , vector<int>&temp ,vector<string> &ans){
        if(root == NULL) return;
        
        temp.push_back(root -> val);

        if(root -> left == NULL && root -> right == NULL){
            string s;
            for(int i = 0 ; i < temp.size() ; i++){
                if(i > 0) s += "->";
                s += to_string(temp[i]) ;
            }
            ans.push_back(s);
            // return ;
        } 

        if(root -> left != NULL) RootToLeaf(root -> left , temp , ans);
        if(root -> right != NULL) RootToLeaf(root -> right , temp , ans);

        temp.pop_back();
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string >ans;
        if(root == NULL) return ans;

        vector<int>temp;
        RootToLeaf(root , temp, ans);
        return ans;
    }
};
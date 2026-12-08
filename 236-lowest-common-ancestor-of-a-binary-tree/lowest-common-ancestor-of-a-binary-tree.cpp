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
    bool find(TreeNode* root , TreeNode* key , vector<TreeNode*>&v){
        if(root == NULL ) return false;
        
        v.push_back(root);
            
        if(root == key) return true;
        if(find(root -> left , key , v) || find(root -> right , key , v)) return true;
        
        v.pop_back();
        return false;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == nullptr || root == p || root == q)
            return root;
        vector<TreeNode*>v1;
        vector<TreeNode*>v2;
        if(!find(root , p , v1) || !find(root , q , v2)) return NULL;
        
        TreeNode* ans = NULL;
        for(int i= 0; i < v1.size() && i < v2.size() && v1[i] == v2[i] ; i++){
            ans = v1[i];
        }
        return ans;
    }
};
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
    int recursionleft(TreeNode* root){
        int hght = 0;
        while(root ){
            hght++;
            root = root -> left;
        }
        return hght;
    }
    int recursionright(TreeNode* root){
        int hght = 0;
        while(root ){
            hght++;
            root = root -> right;
        }
        return hght;
    }
    int recursion(TreeNode* root ){
        if(root == NULL) return 0;

        int lh = recursionleft(root);
        int rh = recursionright(root);
        if(lh == rh) return (1 << lh) - 1;

        return 1+ recursion(root -> left )+ recursion(root -> right);
    }
    int countNodes(TreeNode* root) {
        if(root == nullptr) return 0;
        
        int ans = recursion(root);
        return ans;
    }
};
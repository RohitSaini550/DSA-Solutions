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

    bool isMirror(TreeNode* Lnode , TreeNode* Rnode){
        if(Lnode == NULL && Rnode == NULL) return true;

        if(Lnode == NULL || Rnode == NULL) return false;

        if(Lnode -> val != Rnode -> val) return false;

        return isMirror(Lnode -> left , Rnode -> right) && isMirror(Lnode -> right , Rnode -> left);
    }
    bool isSymmetric(TreeNode* root) {
      if(root == nullptr) return true;
      return isMirror(root-> left , root -> right);

    }
};
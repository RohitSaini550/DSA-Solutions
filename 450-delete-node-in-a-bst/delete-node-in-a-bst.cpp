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

    TreeNode* inorderSucc(TreeNode* root){
        while(root -> left != NULL){
            root = root -> left;
        }
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == NULL) return NULL;

        TreeNode* node = root;
        if(node -> val > key){
            node -> left = deleteNode(node -> left , key);
        }
        if(node -> val < key){
            node -> right = deleteNode(node -> right , key);
        }

        if(node -> val == key){
            if(node -> left == NULL && node -> right == NULL){
                delete node;
                return nullptr;
            }

            if(root -> left == NULL ){
                return root->right;
            }
            else if(root -> right == NULL){
                return root -> left;
            }

            TreeNode* IS = inorderSucc(root -> right);
            root -> val = IS -> val;
            root -> right = deleteNode(root -> right , IS -> val);
        }
        return root;
    }
};
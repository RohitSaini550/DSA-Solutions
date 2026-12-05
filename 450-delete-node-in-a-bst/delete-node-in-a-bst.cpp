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

            if(node -> left == NULL ){
                return node->right;
            }
            else if(node -> right == NULL){
                return node -> left;
            }

            TreeNode* IS = inorderSucc(node -> right);
            node -> val = IS -> val;
            node -> right = deleteNode(node -> right , IS -> val);
        }
        return root;
    }
};
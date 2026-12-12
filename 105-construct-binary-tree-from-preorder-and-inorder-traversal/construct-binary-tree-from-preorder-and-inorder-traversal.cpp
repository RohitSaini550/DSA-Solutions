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
    int prestart = 0;
    TreeNode* build(vector<int>& pre , vector<int>&in , int instart , int inend){
        if(instart > inend) return NULL;

        int rootvalue = pre[prestart];
        TreeNode* root = new TreeNode(rootvalue);
        prestart++;

        int rootidx = instart;
        while(in[rootidx] != rootvalue){
            rootidx++;
        }

        root -> left = build(pre , in, instart , rootidx-1);
        root -> right = build(pre , in, rootidx + 1 ,inend );
        return root;
    }
    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
        // if(pre == NULL) return NULL;

        int n = in.size();
        int p = pre.size();
        // int prestart = 0;
        // int preend = p - 1;
        int instart = 0;
        int inend = n - 1;

        // TreeNode* root = pre[0];
        TreeNode* node = build(pre , in , instart , inend);
        return node;
    }
};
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
    map<int, int> inorderidx;
    TreeNode* build(vector<int>& pre, int instart , int inend){
        if(instart > inend) return NULL;

        int rootvalue = pre[prestart];
        TreeNode* root = new TreeNode(rootvalue);
        prestart++;

        // int rootidx = instart;
        // while(in[rootidx] != rootvalue){
        //     rootidx++;
        // }
        int rootidx = inorderidx[rootvalue];

        root -> left = build(pre , instart , rootidx - 1);
        root -> right = build(pre , rootidx + 1 ,inend );
        return root;
    }
    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
       
        int instart = 0;
        int inend = in.size() - 1;
        for(int i = 0; i < in.size(); i++){
            inorderidx[in[i]] = i;
        }

        TreeNode* node = build(pre , instart , inend);
        return node;
    }
};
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
    int postend;
    map<int, int> inorderidx;
    TreeNode* build( vector<int>& post , int instart , int inend){
        if(instart > inend) return NULL;

        int rootval = post[postend];
        postend--;
        TreeNode* root = new TreeNode(rootval);

        int rootidx = inorderidx[rootval];
        // while(in[rootidx] != rootval){
        //     rootidx++;
        // }

        root -> right = build(post , rootidx + 1 , inend);
        root -> left = build(post , instart , rootidx - 1);
        return root;
    }
    TreeNode* buildTree(vector<int>& in, vector<int>& post) {
        postend = post.size() -1;

        for(int i = 0; i < in.size(); i++){
            inorderidx[in[i]] = i;
        }
        TreeNode* root = build( post , 0 , in.size() - 1);
        return root;
    }
};
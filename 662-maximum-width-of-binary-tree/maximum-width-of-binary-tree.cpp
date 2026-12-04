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
    int widthOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;
       queue<pair<TreeNode* , long long> > q;

       q.push({root , 0});
       long long maxi = INT_MIN;

       while(!q.empty()){
        int size = q.size();
        long long lastIdx = 0;
        long long firstIdx = 0;

        long long levelFirst = q.front().second;
        for(int i = 0; i < size; i++){
            TreeNode* node = q.front().first;
            long long idx = q.front().second - levelFirst; // to make starting idx = 0
            if(i == 0){
                firstIdx = idx;
            }
            if(i == size - 1){
                lastIdx = idx;
            }   
            q.pop();
            if (node->left != nullptr){ 
                q.push({node->left ,2 * idx + 1});
            }
            if (node->right != nullptr){
                q.push({node->right, 2 * idx + 2});
            }
        }
        maxi = max(maxi , lastIdx - firstIdx + 1);
       } 
       return (int)maxi;
    }
};
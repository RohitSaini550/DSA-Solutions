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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> v;
        if(root == NULL) return v;   
        
        // map<int, Node* > mpp;
        queue<TreeNode*> q;
        
        q.push( root);
        
        // mpp.insert({0 , root});
        while(!q.empty()){
            int size = q.size();
            for(int i = 0; i < size ; i++){
                TreeNode* node = q.front();
                // int line = q.front().first;
                
                // if(mpp.find(line) == mpp.end()){
                //     mpp.insert({line , node});
                // }
                q.pop();
                
                if(node -> left != NULL){
                    q.push( node -> left);
                    
                }
                if(node -> right != NULL){
                    q.push( node -> right);
                } 

                if(i == size - 1 ){
                    v.push_back(node -> val);
                } 
            }
        }
        
        return v;
    }
};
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
int i = 0;
vector<int>v;
class BSTIterator {
public:
    void inorder(TreeNode* root , vector<int>&v){
        if(root == NULL) return;

        inorder(root -> left , v);
        v.push_back(root -> val);
        inorder(root -> right , v);
    }

    BSTIterator(TreeNode* root) {
        inorder(root , v);
        int n = v.size();

    }
    
    int next() {
        int ans =  v[i];
        i++;
        return ans;
    }
    
    bool hasNext() {
        if(i < v.size()) return true;
        else return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */
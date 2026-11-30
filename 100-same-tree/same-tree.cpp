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



// class Solution {
// public:
//     bool isSameTree(TreeNode* p, TreeNode* q) {
//       TreeNode* node1 = p;
//       TreeNode* node2 = q;

//       if(node1 != node2) return false;
//         if(node1 -> left != NULL && node2 -> left != NULL){ 
//             isSameTree(node1 -> left , node2 -> left);
//         }
//         else if(node1 -> right != NULL && node2 -> right != NULL){
//             isSameTree(node1 -> right , node2 -> right);
//         }
//         else{
//         return ;
//         }
//        return true; 
//     }
// };

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        TreeNode* node1 = p;
        TreeNode* node2 = q;
        stack<TreeNode*> s1;
        stack<TreeNode*> s2;
        // vector<int> v1;
        // vector<int> v2;

        if(p == NULL && q != NULL) return false;
        if(p != NULL && q == NULL) return false;
        if(p == NULL && q == NULL) return true;

        while(true){
            if(node1 != NULL && node2 != NULL){
                s1.push(node1);
                s2.push(node2);
                if(node1 -> val != node2 -> val) return false;
                node1 = node1 -> left;
                node2 = node2 -> left;
            }
            else if(node1 == NULL && node2 != NULL){
                return false;
            }

            else if(node1 != NULL && node2 == NULL){
                return false;
            }
            else{
                if(s1.empty()) break;
                if(s2.empty()) break;
                node1 = s1.top();
                node2 = s2.top();
                // if(node1 != node2) return false;
                // v1.push_back(node1 -> val);
                s1.pop();
                s2.pop();
                node1 = node1 -> right;
                node2 = node2 -> right;
            }
        }

        return true;
    }
};
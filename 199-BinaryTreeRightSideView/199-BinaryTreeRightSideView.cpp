// Last updated: 1/1/2027, 6:50:18 PM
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
        if(root == nullptr){
            return {};
        }
        vector<int> res;
        queue<TreeNode*> q;
        q.push(root);
        while(q.empty() == false){
            int len = q.size();
            for(int i=0;i<len;i++){
                TreeNode* curr = q.front();
                q.pop();
                if(i == len-1){
                    res.push_back(curr->val);
                }
                if(curr->left != nullptr){
                    q.push(curr->left);
                }
                if(curr->right != nullptr){
                    q.push(curr->right);
                }
            }
        }
        return res;
    }
};
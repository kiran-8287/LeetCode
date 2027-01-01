// Last updated: 1/1/2027, 6:49:42 PM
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
    int countNodes(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        TreeNode* temp = root;
        int l_height = 0;
        int r_height = 0;
        while(temp != NULL){
            l_height += 1;
            temp = temp->left;
        }
        temp = root;
        while(temp != NULL){
            r_height += 1;
            temp = temp->right;
        }
        if(l_height == r_height){
            return pow(2,l_height)-1;
        }
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
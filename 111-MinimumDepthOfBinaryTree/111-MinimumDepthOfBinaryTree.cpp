// Last updated: 1/1/2027, 6:52:10 PM
class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        // Only right child exists
        if (root->left == nullptr) {
            return 1 + minDepth(root->right);
        }

        // Only left child exists
        if (root->right == nullptr) {
            return 1 + minDepth(root->left);
        }

        // Both children exist
        return 1 + min(minDepth(root->left),
                       minDepth(root->right));
    }
};